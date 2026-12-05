#!/bin/bash

find . -maxdepth 1 -type f -executable ! -name "*.c" ! -name "*.md" ! -name "*.sh" -delete
