# [routerkeygenPC](https://github.com/routerkeygen/routerkeygenPC) https://github.com/routerkeygen/routerkeygenPC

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

### Installing dependencies
#### Fedora

	sudo dnf install cmake gcc-c++ make qt5-qtbase-devel qt5-qtscript-devel \
	  openssl-devel NetworkManager-libnm-devel qt5-qttools-devel

##### Ubuntu

	sudo apt-get update
	sudo apt-get install cmake build-essential qt5-default libssl-dev qtscript5-dev libnm-gtk-dev qttools5-dev qttools5-dev-tools rpm lintian
	chmod a+x build_linux.sh
	bash build_linux.sh

### Compiling the CLI binary

	cd cli
	qmake-qt5
	make

Your binary will be inside `cli/`.

### Compiling the GUI binary

	mkdir -p linux && cd linux
	cmake -DCMAKE_BUILD_TYPE=Release ..
	command -v lrelease >/dev/null 2>&1 || \
     { command -v lrelease-qt6 >/dev/null 2>&1 && alias lrelease='lrelease-qt6' || \
     { command -v lrelease-qt5 >/dev/null 2>&1 && alias lrelease='lrelease-qt5'; }; }
	make

Your binary will be inside `linux/bin/`.

# Algorithm selftest

	cd test
	qmake
	make
	./RouterKeygenTest
