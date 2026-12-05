#! /bin/bash
set -e

if [ -d "./Build" ]; then
    rm -rf ./Build
fi

if [ -d "./DocBuild" ]; then
    rm -rf ./DocBuild
fi

mkdir ./Build

swift package --allow-writing-to-directory ./ \
    generate-documentation --target NotPrivateAPIs \
    --disable-indexing \
    --transform-for-static-hosting \
    --experimental-enable-custom-templates \
    --hosting-base-path / \
    --output-path ./DocBuild \

cp -R ./DocBuild/. ./Build/
# Preserve the custom landing page and any other site overrides.
cp -R './Main Site Sources/.' ./Build/

if [ -d "./DocBuild" ]; then
    rm -rf ./DocBuild
fi
