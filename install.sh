#!/bin/sh
# Installs the latest yari release into ~/.yari (override with YARI_INSTALL) and links
# the CLI into ~/.local/bin:
#   curl -fsSL https://raw.githubusercontent.com/monade/yari/main/install.sh | sh
set -e

case "$(uname -s)-$(uname -m)" in
    Darwin-arm64)  platform=macos-arm64 ;;
    Darwin-x86_64) platform=macos-x64 ;;
    Linux-x86_64)  platform=linux-x64 ;;
    Linux-aarch64) platform=linux-arm64 ;;
    *) echo "yari: unsupported platform $(uname -sm)" >&2; exit 1 ;;
esac

dir=${YARI_INSTALL:-$HOME/.yari}
if [ -e "$dir" ] && [ ! -x "$dir/bin/yari" ]; then
    echo "yari: $dir exists and is not a yari install" >&2
    exit 1
fi

mkdir -p "$(dirname "$dir")"
tmp=$(mktemp -d "$dir.XXXXXX")
trap 'rm -rf "$tmp"' EXIT
curl -fsSL "https://github.com/monade/yari/releases/latest/download/yari-$platform.tar.gz" | tar xz -C "$tmp"
rm -rf "$dir"
mv "$tmp/yari" "$dir"

mkdir -p "$HOME/.local/bin"
ln -sf "$dir/bin/yari" "$HOME/.local/bin/yari"
echo "yari $("$dir/bin/yari" version) installed in $dir"
case ":$PATH:" in
    *":$HOME/.local/bin:"*) ;;
    *) echo "add ~/.local/bin to your PATH" ;;
esac
"$dir/bin/yari" doctor || true
