// The interop peer server in Go (scripts/interop.sh): HTTPS on a port,
// HTTP/1.1 and HTTP/2, TLS up to the given version.
// Usage: go run server.go port ecdsa|rsa testdata-dir 12|13
package main

import (
	"crypto/tls"
	"fmt"
	"net/http"
	"os"
)

func main() {
	port, kind, dir, max := os.Args[1], os.Args[2], os.Args[3], os.Args[4]
	cert, err := tls.LoadX509KeyPair(dir+"/"+kind+".pem", dir+"/"+kind+".key")
	if err != nil {
		panic(err)
	}
	cfg := &tls.Config{Certificates: []tls.Certificate{cert}, MaxVersion: tls.VersionTLS13}
	if max == "12" {
		cfg.MaxVersion = tls.VersionTLS12
	}
	http.HandleFunc("/hello", func(w http.ResponseWriter, r *http.Request) {
		fmt.Fprintf(w, "hello %s %x", r.Proto, r.TLS.Version)
	})
	s := &http.Server{Addr: "127.0.0.1:" + port, TLSConfig: cfg}
	fmt.Println("ready")
	panic(s.ListenAndServeTLS("", ""))
}
