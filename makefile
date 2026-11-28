
CC = cc

TARGET = emergency_system

OBJS = main.o register_patient.o patient_processing.o storage.o

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET)

main.o: main.c header.h
	$(CC) -c main.c

register_patient.o: register_patient.c header.h
	$(CC) -c register_patient.c

patient_processing.o: patient_processing.c header.h
	$(CC) -c patient_processing.c

storage.o: storage.c header.h
	$(CC) -c storage.c

clear:
	@echo "Cleaning up..."
	@rm -f *.o $(TARGET)

.PHONY: clear

