module target_files

dir sys {
    allow c
}

link m {
    os linux darwin
}

link user32 {
    os windows
}
