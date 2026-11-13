// The interop peer client in Go (scripts/interop.sh).
// Usage: go run client.go url ca-file h1|h2|tls12
package main

import (
	"crypto/tls"
	"crypto/x509"
	"fmt"
	"io"
	"net/http"
	"os"
)

func main() {
	url, caFile, mode := os.Args[1], os.Args[2], os.Args[3]
	ca, err := os.ReadFile(caFile)
	if err != nil {
		panic(err)
	}
	roots := x509.NewCertPool()
	roots.AppendCertsFromPEM(ca)
	cfg := &tls.Config{RootCAs: roots}
	tr := &http.Transport{TLSClientConfig: cfg, ForceAttemptHTTP2: mode != "h1"}
	if mode == "h1" {
		tr.TLSNextProto = map[string]func(string, *tls.Conn) http.RoundTripper{}
	}
	if mode == "tls12" {
		cfg.MaxVersion = tls.VersionTLS12
	}
	resp, err := (&http.Client{Transport: tr}).Get(url)
	if err != nil {
		fmt.Println("error:", err)
		os.Exit(1)
	}
	body, _ := io.ReadAll(resp.Body)
	fmt.Println(resp.Proto, resp.StatusCode, string(body))
}
