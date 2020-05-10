SUBDIRS = documentation source scripts lib

EXTRA_DIST = examples m4

ACLOCAL_AMFLAGS = -I m4

dist-hook:
	echo $(VERSION) > $(distdir)/.tarball-version
