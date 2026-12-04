// ===== 8010bf4c FUN_8010bf4c =====

int FUN_8010bf4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar4;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800a7418(1,0x17);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_800a7460();
    iVar2 = FUN_8010b984(iVar2);
    if (iVar1 <= iVar2) {
      iVar2 = 0;
    }
    bVar3 = FUN_800a71ac(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x17,
                         iVar2,in_r6,in_r7,in_r8,in_r9,in_r10);
    if (bVar3) {
      uVar4 = (iVar2 + 1) - ((iVar2 + 1) / iVar1) * iVar1;
      FUN_8010b98c(uVar4,-1);
      uVar4 = countLeadingZeros(uVar4);
      iVar1 = 2 - (uVar4 >> 5 & 1);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
