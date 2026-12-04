// ===== 8028bf50 FUN_8028bf50 =====

void FUN_8028bf50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 *param_10)

{
  int *piVar1;
  
  DAT_80539beb = 0;
  if (DAT_80539be9 == '\x02') {
    if (param_10 != (undefined2 *)0x0) {
      if ((int)param_9 < 1) {
        param_1 = FUN_8028a35c((int)param_10);
      }
      else {
        piVar1 = FUN_8028a274(2);
        if (piVar1 == (int *)0x0) {
          param_1 = FUN_8028a35c((int)param_10);
        }
        else {
          param_10[1] = (short)param_9;
          *param_10 = 0x1000;
          FUN_80004338((uint)piVar1,(uint)param_10,
                       ((param_9 & 0xffff) + (uint)(ushort)param_10[2] + 8 & 0xfffffffc) + 4);
          FUN_80228118();
          param_1 = FUN_8028a35c((int)param_10);
        }
      }
    }
    FUN_8028c200(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    FUN_8028a35c((int)param_10);
    FUN_8028aed8();
    DAT_80539bdc = 0xff;
  }
  return;
}
