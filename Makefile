.PHONY: clean All

All:
	@echo "==========Building project:[ Section18C1Challenge - Debug ]=========="
	@cd "Section18C1Challenge" && "$(MAKE)" -f  "Section18C1Challenge.mk"
clean:
	@echo "==========Cleaning project:[ Section18C1Challenge - Debug ]----------"
	@cd "Section18C1Challenge" && "$(MAKE)" -f  "Section18C1Challenge.mk" clean
