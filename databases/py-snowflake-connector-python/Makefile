PORTNAME=	snowflake-connector-python
DISTVERSION=	5.4.0
CATEGORIES=	databases python
MASTER_SITES=	PYPI
PKGNAMEPREFIX=	${PYTHON_PKGNAMEPREFIX}
DISTNAME=	snowflake_connector_python-${DISTVERSION}
# Keep the PyPI sdist; cargo.mk appends the crate distfiles.
DISTFILES=		${DISTNAME}${EXTRACT_SUFX}

MAINTAINER=	patmaddox@FreeBSD.org
COMMENT=	Snowflake Connector for Python
WWW=		https://github.com/snowflakedb/drivers/tree/main/python

LICENSE=	APACHE20

BUILD_DEPENDS=	${PYTHON_PKGNAMEPREFIX}editables>0:devel/py-editables@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}hatchling>0:devel/py-hatchling@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}mypy-protobuf>=5.0<6:devel/py-mypy-protobuf@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}setuptools>=40.6.0:devel/py-setuptools@${PY_FLAVOR} \
		${LOCALBASE}/bin/protoc:devel/protobuf
RUN_DEPENDS=	${PYTHON_PKGNAMEPREFIX}protobuf>=6.32.1<8,1:devel/py-protobuf@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}pytz>0:devel/py-pytz@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}tomlkit>=0.13:textproc/py-tomlkit@${PY_FLAVOR}

USES=		cargo cpe python
CPE_VENDOR=	snowflake
CPE_PRODUCT=	snowflake_connector
USE_PYTHON=	autoplist concurrent cryptography cython pep517

# Cargo build is driven by the PEP 517 hook.
CARGO_BUILD=	no
CARGO_INSTALL=	no
CARGO_TARGET_DIR=	${WRKSRC}/target
MAKE_ENV=	${CARGO_ENV} PROTOC=${LOCALBASE}/bin/protoc
BINARY_ALIAS=	python3=${PYTHON_CMD}

post-install:
	${STRIP_CMD} \
		${STAGEDIR}${PYTHONPREFIX_SITELIBDIR}/snowflake/connector/_internal/arrow_stream_iterator.cpython-${PYTHON_SUFFIX}.so \
		${STAGEDIR}${PYTHONPREFIX_SITELIBDIR}/snowflake/connector/_core/sf_core_python.cpython-${PYTHON_SUFFIX}.so

.include <bsd.port.mk>
