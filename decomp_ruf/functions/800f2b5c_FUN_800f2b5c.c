// ===== 800f2b5c FUN_800f2b5c =====

undefined4
FUN_800f2b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int *param_11,int *param_12)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800622f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_800dbd20((undefined4 *)(param_9 + 0x210));
    if ((*(int *)(param_9 + 0x208) == 0) && (*(int *)(&DAT_8035bbd0 + param_10 * 4) != -1)) {
      piVar3 = (int *)FUN_800545e4();
      iVar1 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           piVar3,*(int *)(&DAT_8035bbd0 + param_10 * 4),1,0,0xffffffff);
      *(int *)(param_9 + 0x208) = iVar1;
      iVar1 = FUN_800f22bc(iVar1);
      *(int *)(param_9 + 0x208) = iVar1;
    }
    *(undefined4 *)(param_9 + 0x20c) = 0xffffffff;
    iVar1 = FUN_8007dad4(param_10);
    *(undefined1 *)(param_9 + 0x204) = (&DAT_8049b035)[*(int *)(iVar1 + 4) * 0x38];
    iVar1 = FUN_8007dad4(param_10);
    uVar2 = 1;
    *(undefined *)(param_9 + 0x205) = (&DAT_8049b036)[*(int *)(iVar1 + 4) * 0x38];
  }
  return uVar2;
}
