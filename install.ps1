# Installs Honk on Windows (64-bit), for this user only, no administrator:
#
#     irm https://8lall0.github.io/honk/install.ps1 | iex
#
# It downloads the latest release from GitHub, checks its SHA-256, unpacks it
# in %LOCALAPPDATA%\Programs\Honk and puts that folder on your PATH. Honk
# builds programs with clang: if there is none that can, it offers to download
# llvm-mingw (https://github.com/mstorsjo/llvm-mingw) into the same folder.
# Run it again to update. To remove Honk, delete the folder and its PATH entry.
#
# HONK_VERSION=0.7.0 chooses a version, HONK_CLANG=yes or no answers the
# question, HONK_FROM is another place (a URL or a folder) with the files.
function Install-Honk {
    $ErrorActionPreference = 'Stop'
    $ProgressPreference = 'SilentlyContinue'   # (its bar makes downloads many times slower)
    [Net.ServicePointManager]::SecurityProtocol = [Net.ServicePointManager]::SecurityProtocol -bor [Net.SecurityProtocolType]::Tls12
    $repo = 'https://github.com/8lall0/honk/releases'
    $mingw = 'llvm-mingw-20261215-ucrt-x86_64'
    $mingwFrom = 'https://github.com/mstorsjo/llvm-mingw/releases/download/20261215'
    $mingwHash = '3a8a99a53ba23f48e8f9c41214e3170a97aeb1b0b7d9dd2eb4e2c514669a2797'

    if (-not [Environment]::Is64BitOperatingSystem) { throw 'Honk needs a 64-bit Windows.' }
    $dir = Join-Path $env:LOCALAPPDATA 'Programs\Honk'
    $tmp = Join-Path ([IO.Path]::GetTempPath()) ('honk-install-' + [Guid]::NewGuid().ToString('N'))
    New-Item -ItemType Directory -Path $tmp | Out-Null

    function Get-File($from, $name) {
        $to = Join-Path $tmp $name
        if (Test-Path -LiteralPath $from -PathType Container) { Copy-Item -LiteralPath (Join-Path $from $name) $to }
        else { Invoke-WebRequest -UseBasicParsing -Uri "$from/$name" -OutFile $to }
        $to
    }
    function Test-Hash($file, $want) {
        $got = (Get-FileHash -Algorithm SHA256 -LiteralPath $file).Hash
        if ($got -ne $want) { throw "$(Split-Path $file -Leaf) is not the file it should be (SHA-256 $got, not $want): nothing was installed. Try again later." }
    }
    function Expand-Zip($file, $to) {
        New-Item -ItemType Directory -Force -Path $to | Out-Null
        $tar = Join-Path $env:SystemRoot 'System32\tar.exe'   # (much faster than Expand-Archive)
        if (Test-Path $tar) { & $tar -xf $file -C $to; if ($LASTEXITCODE -ne 0) { throw "cannot unpack $file" } }
        else { Expand-Archive -LiteralPath $file -DestinationPath $to }
    }
    # a clang that makes programs for this target, 15 or newer
    function Test-Clang($cc) {
        $c = Join-Path $tmp 'try.c'; $exe = Join-Path $tmp 'try.exe'
        Set-Content -LiteralPath $c -Encoding ascii "#include <windows.h>`n#if __clang_major__ < 15`n#error old`n#endif`nint main(void) { return 0; }"
        $ErrorActionPreference = 'Continue'
        try { & $cc --target=x86_64-w64-windows-gnu $c -o $exe -lws2_32 *> $null; return ($LASTEXITCODE -eq 0) } catch { return $false }
    }

    try {
        $version = $env:HONK_VERSION
        if (-not $version) {
            $version = (Invoke-RestMethod -UseBasicParsing 'https://api.github.com/repos/8lall0/honk/releases/latest').tag_name
        }
        $version = $version.TrimStart('v')
        $from = $env:HONK_FROM
        if (-not $from) { $from = "$repo/download/v$version" }
        $name = "honk-$version-windows-amd64"
        Write-Host "Honk $version"
        Write-Host '  downloading'
        $zip = Get-File $from "$name.zip"
        $sum = Get-File $from "$name.zip.sha256"
        Test-Hash $zip ((Get-Content -LiteralPath $sum -Raw).Trim() -split '\s+')[0]
        Expand-Zip $zip (Join-Path $tmp 'new')
        $new = Join-Path $tmp "new\$name"

        # it runs, before anything is replaced
        $said = & (Join-Path $new 'honk.exe') version
        if ($LASTEXITCODE -ne 0) { throw 'the new honk.exe does not run here: nothing was installed.' }

        New-Item -ItemType Directory -Force -Path $dir | Out-Null
        try { Copy-Item -Path (Join-Path $new '*') -Destination $dir -Recurse -Force }
        catch { throw "cannot write in ${dir}: is Honk running (an editor uses it too)? Close it and try again. $_" }
        Write-Host "  installed in $dir ($said)"

        # the user's PATH as it is written, %VARIABLES% kept
        $key = Get-Item 'HKCU:\Environment'
        $path = $key.GetValue('Path', '', 'DoNotExpandEnvironmentNames')
        if (($path -split ';') -notcontains $dir) {
            $path = (@($path.TrimEnd(';'), $dir) | Where-Object { $_ }) -join ';'
            Set-ItemProperty 'HKCU:\Environment' -Name Path -Value $path -Type ExpandString
            # (tells the programs that are open)
            [Environment]::SetEnvironmentVariable('HONK_INSTALL', '1', 'User')
            [Environment]::SetEnvironmentVariable('HONK_INSTALL', $null, 'User')
            Write-Host '  added to your PATH (open a new terminal to use it elsewhere)'
        }
        if (($env:Path -split ';') -notcontains $dir) { $env:Path += ";$dir" }

        $own = Join-Path $dir 'llvm-mingw\bin\clang.exe'
        if (-not (Test-Clang $own) -and -not (Test-Clang 'clang')) {
            Write-Host ''
            Write-Host 'Honk builds programs with clang, and there is none here that can.'
            Write-Host "  It can download llvm-mingw (182 MB, about 1 GB on disk) into $dir."
            $answer = $env:HONK_CLANG
            if (-not $answer) { $answer = Read-Host '  Download it? [Y/n]' }
            if ($answer -match '^(y|yes|)$') {
                Write-Host '  downloading'
                $zip = Get-File $mingwFrom "$mingw.zip"
                Test-Hash $zip $mingwHash
                Write-Host '  unpacking'
                Expand-Zip $zip (Join-Path $tmp 'cc')
                $at = Join-Path $dir 'llvm-mingw'
                if (Test-Path $at) { Remove-Item -Recurse -Force -LiteralPath $at }
                Move-Item -LiteralPath (Join-Path $tmp "cc\$mingw") $at
                if (-not (Test-Clang $own)) { throw 'the downloaded clang does not run here.' }
            } else {
                Write-Host '  Without it, honk check works and honk run does not. MSYS2''s clang on your PATH does too.'
            }
        }
        Write-Host ''
        Write-Host 'Try it:'
        Write-Host '  honk init hello'
        Write-Host '  honk run hello'
    } finally {
        Remove-Item -Recurse -Force -LiteralPath $tmp -ErrorAction SilentlyContinue
    }
}
Install-Honk
