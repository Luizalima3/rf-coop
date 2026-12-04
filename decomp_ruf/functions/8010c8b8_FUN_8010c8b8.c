// ===== 8010c8b8 FUN_8010c8b8 =====

void FUN_8010c8b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_9 + param_10 * 0x480);
  iVar1 = 0;
  do {
    if (piVar2[0x23] != 0xffffffff) {
      param_1 = FUN_800a7194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar2
                             ,piVar2[0x23],(int)(piVar2 + 2),piVar2[0x22]);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x24;
  } while (iVar1 < 8);
  FUN_8010c844(param_9,param_10);
  return;
}
