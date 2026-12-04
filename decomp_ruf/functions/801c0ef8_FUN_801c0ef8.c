// ===== 801c0ef8 FUN_801c0ef8 =====

void FUN_801c0ef8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_80571398 == 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar1,0x1c4);
    if (iVar2 != 0) {
      param_1 = FUN_801bf93c();
    }
    DAT_80571398 = iVar2;
    FUN_801bfb90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,param_9);
  }
  return;
}
