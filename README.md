# tree-sitter-ballerina

A **minimal** tree-sitter grammar for the [Ballerina Swan Lake](https://ballerina.io/) language (2022R2).

This grammar is deliberately shallow. It tokenizes `.bal` files into a small, flat stream of tokens — keywords, type keywords, identifiers, literals, comments, and punctuation — and does not attempt to model Ballerina's full syntactic structure.

## Why a minimal grammar?

This repository exists to serve as the **syntax-tree canvas** required by the [Zed editor](https://zed.dev) to enable LSP semantic-token rendering. Zed refuses to render LSP-driven colors on a buffer that has no registered tree-sitter grammar. By shipping this grammar alongside the Ballerina language extension for Zed, the editor obtains the tree-sitter scaffolding it requires while the Ballerina language server remains the authoritative source for syntax highlighting, diagnostics, completions, and all other semantic information.

A full tree-sitter grammar that models the 2022R2 specification end-to-end is a multi-week effort and would duplicate work already done by the language server. This grammar is intentionally scoped to the minimum viable surface.

## Consumers

The primary consumer is the [Ballerina Swan Lake Zed extension](https://github.com/David-Stephenson/zed-ballerina), which pins this repository at a specific commit in its `extension.toml`.

## Regenerating the parser

```sh
npx tree-sitter-cli@^0.24.0 generate
```

The generated files under `src/` are committed so that Zed's extension builder (which does not invoke `tree-sitter generate` itself) can compile `src/parser.c` to WebAssembly on install.

## License

MIT — see `LICENSE`.
