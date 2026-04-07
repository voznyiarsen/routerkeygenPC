#!/bin/sh
cmake --version

SRC_FOLDER=$(pwd)
ROOT_FOLDER=$(pwd)
BUILD_FOLDER=$ROOT_FOLDER/linux
mkdir -p $BUILD_FOLDER
cd $BUILD_FOLDER

cmake -DCMAKE_POLICY_VERSION_MINIMUM=3.5 -DCMAKE_BUILD_TYPE=Release $SRC_FOLDER
if [ $? -eq 0 ]; then
    make
else
    echo "Could not create Makefiles" 1>&2
    exit 1
fi

if [ $? -eq 0 ]; then
    # Create Arch Linux package using makepkg
    makepkg --syncdeps --clean --install --noconfirm
else
    echo "Error while building" 1>&2
    exit 1
fi
