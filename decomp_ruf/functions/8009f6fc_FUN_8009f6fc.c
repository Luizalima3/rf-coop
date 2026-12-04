// ===== 8009f6fc FUN_8009f6fc =====

void FUN_8009f6fc(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_18 [2];
  code *local_10;
  
  if ((param_2 != (undefined4 *)0x0) && (param_2[5] != 0)) {
    if (0x13 < (uint)param_2[6]) {
      uVar1 = FUN_8009f7ac(auStack_18,(int)param_2);
      if ((((char)uVar1 != '\0') &&
          (iVar2 = FUN_8009f92c((int)param_2,param_1,(int)auStack_18), iVar2 != 0)) &&
         (iVar2 = (*local_10)(iVar2 + 0x14), iVar2 != 0)) {
        FUN_800a03c8(param_2,auStack_18,param_2[5] + iVar2,'\0');
      }
    }
  }
  return;
}
