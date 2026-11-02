PKGNAMEPREFIX=	${PYTHON_PKGNAMEPREFIX}

MAINTAINER=	michaelo@apache.org
COMMENT=	Python bindings for Apache Subversion
WWW=		https://subversion.apache.org/

BUILD_DEPENDS+=	${LOCALBASE}/include/py3c.h:devel/py3c

USES=		python:patch
USE_PYTHON=	flavors py3kplist

# There is bug in python bindings Makefile
MAKE_JOBS_UNSAFE=yes

PORTREVISION=	1

.include "${.CURDIR}/../../devel/subversion/Makefile.addons"

CATEGORIES+=	python

CONFIGURE_ARGS+=	--with-swig-python=${PYTHON_CMD} \
			--without-swig-perl \
			--without-swig-ruby \
			--without-gnome-keyring \
			--without-kwallet \
			--with-apxs=no

ALL_TARGET=	swig-py
TEST_TARGET=	check-swig-py
INSTALL_TARGET=	install-swig-py

post-install:
	${STRIP_CMD} ${STAGEDIR}${PREFIX}/lib/libsvn_swig_py-1.so.0.0.0
	${STRIP_CMD} ${STAGEDIR}${PYTHON_SITELIBDIR}/libsvn/_*.so
	${RM} ${STAGEDIR}${PREFIX}/lib/libsvn_swig_py-1.a

.include <bsd.port.post.mk>
