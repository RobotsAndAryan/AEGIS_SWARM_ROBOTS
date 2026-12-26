import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/aryan-naik/Documents/Home/Career/aegis_ws/install/takeoff_action_py'
