# [RouterKeygen](https://github.com/routerkeygen/routerkeygenPC) https://github.com/routerkeygen/routerkeygenPC

# Building

## Windows (Cross Compilation from Ubuntu)

Get [MXE](http://mxe.cc/)
`make qt openssl`
`run build_win.sh`

## Mac OS X

Define CMAKE_PREFIX_PATH to point to your Qt instalation.


Example: /Users/awesome/Qt/5.3.0/clang_64
`run build_mac.sh`

## Linux

### Fedora

Install dependencies:

	sudo dnf install cmake gcc-c++ make qt5-qtbase-devel qt5-qtscript-devel \
	  openssl-devel NetworkManager-libnm-devel qt5-qttools-devel

#### CLI

	cd cli
	qmake-qt5
	make

Your binary will be `cli/routerkeygen-cli`.

#### GUI

	mkdir -p linux && cd linux
	cmake -DCMAKE_BUILD_TYPE=Release ..
	make

Run `alias lrelease='lrelease-qt6'` before `make` if building on Fedora
Your binary will be `linux/bin/routerkeygen`.

#### Ubuntu

	sudo apt-get update
	sudo apt-get install cmake build-essential qt5-default libssl-dev qtscript5-dev libnm-gtk-dev qttools5-dev qttools5-dev-tools rpm lintian
	chmod a+x build_linux.sh
	bash build_linux.sh

DEB and RPM package are on `linux/`

# Commandline version

You can build commandline version without GUI dependency libs:

	cd cli
	qmake
	make

Your binary should be `routerkeygen-cli`

# Algorithm selftest

	cd test
	qmake
	make
	./RouterKeygenTest
