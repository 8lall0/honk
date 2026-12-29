# The website

The presentation, the docs and the playground, as files for GitHub Pages.

    playground/build.sh          # see playground/README.md
    ./honk run website/build     # needs cmark-gfm; writes website/site
    python3 website/check.py     # every link leads somewhere
    python3 -m http.server 8000 -d website/site

The program that makes it is in `build/`, written in Honk. The docs come from
`docs/card.md`, `docs/boards/`, the spec, `honk help` and `honk doc`: build again
after changing them. The benchmark page is made of `bench.json`, which
`scripts/benchpage.py` measures (its words are in `build/bench.hk`). Only
`index.html` and `start.md` are written here.

To publish, put the contents of `website/site` on a branch of their own (say
`gh-pages`), then choose that branch under Settings, Pages on GitHub. Links are
relative, so it works at `/honk/` and at a domain of its own.
