# Wiki access audit

Read-only GitHub repository metadata reports `has_wiki=true`, visibility public,
and authenticated administrative/pull access. The HTTPS `.wiki.git` HEAD lookup
returns `Repository not found`. Therefore the content repository is not accessible
through that remote. This is consistent with an uninitialized wiki; metadata does
not expose a definitive initialized flag, so initialization is not claimed.
There is no evidence that missing access to the main public repository caused it.

No wiki initialization, commit, push or external write has been attempted. The
Markdown catalog pages and index are prepared locally under `docs/retro_reference/mg1`.
Publication requires approved human Git author/committer checks and outgoing text
review; no assistant identity or co-author trailer is permitted.
