// The docs' search box: names of sections and of the standard library.
const box = document.getElementById("find"), found = document.getElementById("found")
const root = new URL(".", import.meta.url)
let index
box.addEventListener("input", async () => {
    index ??= fetch(new URL("search.json", root)).then(r => r.json())
    const all = await index
    const words = box.value.toLowerCase().split(/\s+/).filter(Boolean)
    const rank = ([name]) => name.toLowerCase().split(/[ .]/).includes(words[0]) ? 0 : 1
    const hits = words.length === 0 ? [] : all.filter(([name, where]) => words.every(w => (name + " " + where).toLowerCase().includes(w)))
        .sort((a, b) => rank(a) - rank(b) || a[0].length - b[0].length).slice(0, 12)
    found.replaceChildren(...hits.map(([name, where, url]) => {
        const item = document.createElement("li"), link = document.createElement("a"), small = document.createElement("small")
        small.textContent = " " + where
        link.href = new URL(url, root)
        link.append(name, small)
        item.append(link)
        return item
    }))
    if (words.length > 0 && hits.length === 0) {
        found.append(Object.assign(document.createElement("li"), { textContent: "Nothing found" }))
    }
})
