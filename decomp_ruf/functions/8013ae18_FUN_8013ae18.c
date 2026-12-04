// ===== 8013ae18 FUN_8013ae18 =====

uint FUN_8013ae18(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = 0;
  iVar6 = param_1;
  bVar2 = true;
  do {
    bVar1 = false;
    if ((bVar2) && (iVar4 = FUN_8013ba98(*(int *)(iVar6 + 0x44)), iVar4 != 0)) {
      bVar1 = true;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
    bVar2 = bVar1;
  } while (iVar5 < 4);
  uVar7 = 0;
  if ((bVar1) && (iVar6 = FUN_8013bd74(param_1 + 0x54), iVar6 != 0)) {
    uVar7 = 1;
  }
  uVar3 = countLeadingZeros(uVar7);
  return uVar3 >> 5;
}
