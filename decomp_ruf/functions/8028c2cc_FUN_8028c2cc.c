// ===== 8028c2cc FUN_8028c2cc =====

void FUN_8028c2cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  
  if (param_10 != 0) {
    FUN_8028a35c(param_10);
    FUN_8028b7a8();
    DAT_80539c08 = DAT_80539c08 - 1;
    param_1 = FUN_8028b784();
  }
  if ((DAT_80539c08 < 5) && (DAT_80539c04 != 0)) {
    iVar1 = FUN_8028a9f8((int *)&DAT_80539bfc);
    iVar2 = FUN_802b8234(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80539bc0,0x20,0,(ushort *)0x0,(ushort *)0x0,
                         (undefined *)(uint)*(ushort *)(iVar1 + 2),
                         (undefined4 *)(iVar1 + (uint)*(ushort *)(iVar1 + 4) + 8),FUN_8028c2cc,iVar1
                        );
    if (iVar2 < 0) {
      FUN_8028a8b8((int *)&DAT_80539bfc,iVar1);
    }
    else {
      FUN_8028b7a8();
      DAT_80539c08 = DAT_80539c08 + 1;
      FUN_8028b784();
    }
  }
  return;
}
