EXTENSION = delivery_tools_c
MODULES = delivery_tools_c
DATA = delivery_tools_c--1.0.sql

PG_CONFIG = $(HOME)/Developer/pg-dev/install/bin/pg_config
PGXS := $(shell $(PG_CONFIG) --pgxs)

include $(PGXS)
