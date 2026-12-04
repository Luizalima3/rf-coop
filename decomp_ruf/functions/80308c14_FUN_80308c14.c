// ===== 80308c14 FUN_80308c14 =====

void FUN_80308c14(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_28 [10];
  
  iVar3 = FUN_80255a08();
  uVar8 = *(uint *)(*(int *)(iVar3 + 0x820) + 8);
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  iVar4 = FUN_80309de4(iVar3,local_28 + 2,local_28 + 1,local_28);
  if (iVar4 != 0) {
    uVar2 = *(uint *)(iVar3 + 0x100);
    *(uint *)(iVar3 + 0x138) = uVar2;
    *(int *)(iVar3 + 0x160) = *(int *)(iVar3 + 0xfc) + -1;
    *(uint *)(iVar3 + 0x15c) = *(uint *)(iVar3 + 0xf0) / *(uint *)(iVar3 + 0x104);
    if ((int)uVar2 < 0x2001) {
      uVar8 = uVar8 / uVar2;
      *(uint *)(iVar3 + 0x13c) = uVar8;
      if (3 < (int)uVar8) {
        if (0x20 < (int)uVar8) {
          *(undefined4 *)(iVar3 + 0x13c) = 0x20;
        }
        iVar6 = *(int *)(iVar3 + 0x13c);
        iVar4 = iVar6 + -1;
        *(int *)(iVar3 + 0x140) = iVar4;
        *(int *)(iVar3 + 0x134) = iVar4;
        *(int *)(iVar3 + 0x158) = local_28[2];
        *(int *)(iVar3 + 0x14c) = local_28[2];
        *(undefined4 *)(iVar3 + 0x148) = 0;
        *(undefined4 *)(iVar3 + 0x154) = 0;
        if (*(char *)(iVar3 + 0x126) == '\0') {
          iVar7 = iVar6 - ((*(int *)(iVar3 + 0x160) - local_28[2]) + 1);
          iVar5 = (*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0x15c)) + 1;
          if (iVar7 == (iVar7 / iVar5) * iVar5) {
            iVar4 = iVar6;
          }
          *(int *)(iVar3 + 0x144) = iVar4;
        }
        else {
          *(undefined4 *)(iVar3 + 0x144) = *(undefined4 *)(iVar3 + 0xfc);
        }
        *(undefined4 *)(iVar3 + 0x150) = *(undefined4 *)(iVar3 + 0x144);
        FUN_8022c2b0();
        if (*(char *)(iVar3 + 299) == '\0') {
          iVar6 = 0;
          iVar4 = iVar3;
LAB_80308db8:
          if (iVar6 < *(int *)(iVar3 + 0x82c)) {
            iVar5 = FUN_80306ec4(*(int **)(iVar3 + 0x820));
            if (iVar5 != 0) goto LAB_80308dac;
            iVar4 = iVar3;
            for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
              FUN_80306fa8(*(int **)(iVar3 + 0x820),*(int *)(iVar4 + 0x834));
              *(undefined4 *)(iVar4 + 0x834) = 0;
              iVar4 = iVar4 + 0x34;
            }
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_8022c2d8();
            goto LAB_80308df4;
          }
          *(undefined1 *)(iVar3 + 299) = 1;
        }
        FUN_8022c2d8();
      }
    }
  }
LAB_80308df4:
  FUN_80255a54();
  return;
LAB_80308dac:
  *(int *)(iVar4 + 0x834) = iVar5;
  iVar4 = iVar4 + 0x34;
  iVar6 = iVar6 + 1;
  goto LAB_80308db8;
}
