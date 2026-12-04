// ===== 8009f574 FUN_8009f574 =====

undefined4 FUN_8009f574(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 auStack_28 [2];
  code *local_20;
  
  uVar6 = 0;
  if ((param_2 != (undefined4 *)0x0) && (param_2[5] != 0)) {
    if (0x13 < (uint)param_2[6]) {
      uVar2 = FUN_8009f7ac(auStack_28,(int)param_2);
      if ((((char)uVar2 != '\0') &&
          (iVar3 = FUN_8009f92c((int)param_2,param_1,(int)auStack_28), iVar3 != 0)) &&
         (iVar4 = (*local_20)(iVar3 + 0xc), iVar4 != 0)) {
        iVar1 = param_2[5];
        uVar5 = (*local_20)(iVar3 + 8);
        uVar6 = FUN_8009fc60(param_2,auStack_28,iVar1 + iVar4,uVar5);
      }
    }
  }
  return uVar6;
}
