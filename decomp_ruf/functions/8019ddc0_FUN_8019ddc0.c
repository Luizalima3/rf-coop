// ===== 8019ddc0 FUN_8019ddc0 =====

void FUN_8019ddc0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar5;
  int iVar4;
  int iVar6;
  
  iVar2 = 0;
  iVar6 = 3;
  do {
    iVar3 = *(int *)(param_1 + iVar2 + 0x13c);
    if ((iVar3 != 0) && (uVar1 = countLeadingZeros(*(int *)(iVar3 + 0xbc) + -4), uVar1 >> 5 != 0)) {
      *(undefined4 *)(param_1 + iVar2 + 0x13c) = 0;
      cVar5 = *(char *)(param_1 + 0x130) + -1;
      *(char *)(param_1 + 0x130) = cVar5;
      (&DAT_80492bc4)[*(int *)(param_1 + 0x134) * 8] = cVar5;
    }
    iVar4 = param_1 + iVar2 + 4;
    iVar3 = *(int *)(iVar4 + 0x13c);
    if ((iVar3 != 0) && (uVar1 = countLeadingZeros(*(int *)(iVar3 + 0xbc) + -4), uVar1 >> 5 != 0)) {
      *(undefined4 *)(iVar4 + 0x13c) = 0;
      cVar5 = *(char *)(param_1 + 0x130) + -1;
      *(char *)(param_1 + 0x130) = cVar5;
      (&DAT_80492bc4)[*(int *)(param_1 + 0x134) * 8] = cVar5;
    }
    iVar4 = param_1 + iVar2 + 8;
    iVar3 = *(int *)(iVar4 + 0x13c);
    if ((iVar3 != 0) && (uVar1 = countLeadingZeros(*(int *)(iVar3 + 0xbc) + -4), uVar1 >> 5 != 0)) {
      *(undefined4 *)(iVar4 + 0x13c) = 0;
      cVar5 = *(char *)(param_1 + 0x130) + -1;
      *(char *)(param_1 + 0x130) = cVar5;
      (&DAT_80492bc4)[*(int *)(param_1 + 0x134) * 8] = cVar5;
    }
    iVar2 = iVar2 + 0xc;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}
