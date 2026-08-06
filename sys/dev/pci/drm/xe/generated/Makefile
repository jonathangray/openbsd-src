all:	xe_gen_wa_oob ../xe_wa_oob.rules ../xe_device_wa_oob.rules
	xe_gen_wa_oob ../xe_wa_oob.rules xe_wa_oob.c xe_wa_oob.h
	xe_gen_wa_oob ../xe_device_wa_oob.rules xe_device_wa_oob.c xe_device_wa_oob.h

xe_gen_wa_oob: xe_gen_wa_oob.c
	${CC} ${CFLAGS} $< -o $@

.PATH: ../

clean:
	rm -f xe_gen_wa_oob
