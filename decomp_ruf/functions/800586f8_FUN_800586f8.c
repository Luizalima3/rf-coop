// ===== 800586f8 FUN_800586f8 =====

undefined4
FUN_800586f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int param_10,int param_11)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  undefined8 extraout_f1;
  
  if (param_10 < 0xb7) {
    iVar4 = FUN_8007dad4(param_10);
    puVar5 = (ushort *)FUN_8007d13c(*(int *)(iVar4 + 8));
    uVar1 = *puVar5;
    iVar4 = FUN_8007dad4(param_10);
    iVar4 = FUN_8007d13c(*(int *)(iVar4 + 8));
    uVar2 = *(ushort *)(iVar4 + 2);
    iVar4 = FUN_80057fd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (uint)uVar1,param_11);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = FUN_80058314(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,(uint)uVar2,param_11);
      if (iVar4 == 0) {
        FUN_80057d6c(param_9,(uint)uVar1,1);
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
