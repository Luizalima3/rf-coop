// ===== 80146e44 FUN_80146e44 =====

uint FUN_80146e44(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(uint *)(param_1 + 0xd94);
  bVar4 = 0;
  uVar5 = 10;
  iVar7 = 5;
  do {
    uVar6 = (uVar2 + 1) % 10;
    iVar3 = param_1 + uVar6 * 0x94;
    if ((*(int *)(iVar3 + 0x744) != -1) && (bVar1 = *(byte *)(iVar3 + 0x7ca), bVar4 < bVar1)) {
      uVar5 = uVar6;
      bVar4 = bVar1;
    }
    uVar2 = uVar2 + 2;
    iVar3 = param_1 + (uVar2 % 10) * 0x94;
    if ((*(int *)(iVar3 + 0x744) != -1) && (bVar1 = *(byte *)(iVar3 + 0x7ca), bVar4 < bVar1)) {
      uVar5 = uVar2 % 10;
      bVar4 = bVar1;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return uVar5;
}
