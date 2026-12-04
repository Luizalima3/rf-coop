// ===== 80230378 FUN_80230378 =====

void FUN_80230378(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 + 6;
  iVar4 = iVar5 / 7 + (iVar5 >> 0x1f);
  iVar2 = param_1 / 0x16d + (param_1 >> 0x1f);
  iVar2 = iVar2 - (iVar2 >> 0x1f);
  iVar6 = iVar2 * 0x16d;
  *(int *)(param_2 + 0x18) = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -7;
  while( true ) {
    if (iVar2 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar2 + -1;
      uVar3 = iVar2 + 3;
      iVar5 = iVar4 / 400 + (iVar4 >> 0x1f);
      iVar4 = iVar4 / 100 + (iVar4 >> 0x1f);
      iVar4 = (iVar5 - (iVar5 >> 0x1f)) +
              ((((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0)) -
              (iVar4 - (iVar4 >> 0x1f)));
    }
    if (iVar6 + iVar4 <= param_1) break;
    iVar6 = iVar6 + -0x16d;
    iVar2 = iVar2 + -1;
  }
  uVar3 = iVar2 >> 0x1f;
  *(int *)(param_2 + 0x14) = iVar2;
  iVar4 = param_1 - (iVar6 + iVar4);
  *(int *)(param_2 + 0x1c) = iVar4;
  bVar1 = false;
  if ((uVar3 * 4 | iVar2 * 0x40000000 + uVar3 >> 0x1e) == uVar3) {
    iVar5 = iVar2 / 100 + uVar3;
    if (iVar2 == (iVar5 - (iVar5 >> 0x1f)) * 100) goto LAB_80230474;
  }
  else {
LAB_80230474:
    iVar5 = iVar2 / 400 + uVar3;
    if (iVar2 != (iVar5 - (iVar5 >> 0x1f)) * 400) goto LAB_8023049c;
  }
  bVar1 = true;
LAB_8023049c:
  iVar2 = -0x7fc85520;
  if (bVar1) {
    iVar2 = -0x7fc854f0;
  }
  iVar6 = 0xc;
  iVar5 = 0x30;
  do {
    iVar5 = iVar5 + -4;
    iVar6 = iVar6 + -1;
  } while (iVar4 < *(int *)(iVar2 + iVar5));
  *(int *)(param_2 + 0x10) = iVar6;
  *(int *)(param_2 + 0xc) = (iVar4 - *(int *)(iVar2 + iVar5)) + 1;
  return;
}
