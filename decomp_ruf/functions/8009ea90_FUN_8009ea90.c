// ===== 8009ea90 FUN_8009ea90 =====

undefined4 FUN_8009ea90(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10 [2];
  
  uVar2 = 0;
  uVar1 = FUN_8009c4e4(param_1,local_10);
  if ((char)uVar1 != '\0') {
    while (((local_10[0] != 0 && (uVar1 = FUN_8009c4e4(param_1,&uStack_14), (char)uVar1 != '\0')) &&
           (uVar1 = FUN_8009c4e4(param_1,&uStack_18), (char)uVar1 != '\0'))) {
      local_10[0] = local_10[0] + -1;
    }
    if (local_10[0] == 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
