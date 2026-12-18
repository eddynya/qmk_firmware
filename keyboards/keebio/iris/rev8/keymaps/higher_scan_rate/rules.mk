DEBOUNCE_TYPE = sym_eager_pk

# Note: disabling VIA had basically no effect on the scan rate, 
# but it did reduce the binary size by ~6kb. Binary size isn't tight for us
# so might as well enable

VIA_ENABLE = yes
# CONSOLE_ENABLE = yes

# TODO: figure out how to pass in compile flags instead of commenting out the lines above

# ENABLE_VIA = 1
# ifdef ENABLE_VIA
# 	VIA_ENABLE = yes
# 	echo 'VIA enabled'
# else
# 	echo 'VIA disabled'
# endif

# ENABLE_CONSOLE_LOGGING = 1
# ifdef ENABLE_CONSOLE_LOGGING
# 	CONSOLE_ENABLE = yes
# 	echo 'Logging enabled'
# else
# 	echo 'Logging disabled'
# endif