// ===== 800f3888 FUN_800f3888 =====

bool FUN_800f3888(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80064d84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11);
  if (iVar1 != 0) {
    iVar2 = FUN_8007dad4(param_10);
    *(undefined1 *)(param_9 + 0x204) = (&DAT_8049b035)[*(int *)(iVar2 + 4) * 0x38];
    iVar2 = FUN_8007dad4(param_10);
    *(undefined *)(param_9 + 0x205) = (&DAT_8049b036)[*(int *)(iVar2 + 4) * 0x38];
  }
  return iVar1 != 0;
}
