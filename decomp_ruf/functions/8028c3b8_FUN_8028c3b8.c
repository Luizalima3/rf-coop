// ===== 8028c3b8 FUN_8028c3b8 =====

void FUN_8028c3b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_10 != 0) {
    FUN_8028a35c(param_10);
    FUN_8028b7a8();
    DAT_80539bf8 = DAT_80539bf8 - 1;
    param_1 = FUN_8028b784();
  }
  if ((DAT_80539bf8 < 5) && (DAT_80539bf4 != 0)) {
    puVar1 = (undefined4 *)FUN_8028a9f8((int *)&DAT_80539bec);
    iVar2 = FUN_802b7c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80539bc0,(uint)DAT_80539bd0,(uint)*(ushort *)((int)puVar1 + 2),
                         (undefined4 *)((int)puVar1 + *(ushort *)(puVar1 + 1) + 8),FUN_8028c3b8,
                         puVar1);
    if (iVar2 < 0) {
      FUN_8028a8b8((int *)&DAT_80539bec,(int)puVar1);
    }
    else {
      FUN_8028b7a8();
      DAT_80539bf8 = DAT_80539bf8 + 1;
      FUN_8028b784();
    }
  }
  return;
}
