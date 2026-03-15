SBT ?= sbt
MAIN ?= org.vutriscv.prototype.Generate

.PHONY: help rtl clean

help:
	@echo "make rtl    # generate Verilog into rtl/"
	@echo "make clean  # remove generated output"

rtl:
	$(SBT) "runMain $(MAIN)"

clean:
	rm -rf rtl project/target target
