// ===== 802c0d4c FUN_802c0d4c =====

void FUN_802c0d4c(void)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  int extraout_r4;
  int extraout_r4_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  piVar1 = (int *)FUN_80255a0c();
  iVar4 = *piVar1;
  uVar2 = FUN_802c197c(piVar1[8],iVar4);
  if (uVar2 == 0) {
    if (*(char *)((int)piVar1 + 0x42) != '\0') {
      if (*(char *)((int)piVar1 + 0x43) == '\0') {
        uVar7 = FUN_8023029c();
        *(undefined8 *)(piVar1 + 0xe) = uVar7;
        *(undefined1 *)((int)piVar1 + 0x43) = 1;
      }
      else {
        FUN_8023029c();
        if (999 < (uint)(extraout_r4 - piVar1[0xf]) / (DAT_800000f8 / 4000)) {
          *(undefined1 *)((int)piVar1 + 0x42) = 0;
          *(undefined1 *)((int)piVar1 + 0x43) = 0;
        }
      }
    }
  }
  else {
    if (*(char *)((int)piVar1 + 0x42) != '\0') {
      *(undefined1 *)((int)piVar1 + 0x43) = 0;
      FUN_8023029c();
      if (479999 < (uint)(extraout_r4_00 - piVar1[0xd]) / (DAT_800000f8 / 4000)) {
        iVar5 = *piVar1;
        *(undefined1 *)((int)piVar1 + 0x42) = 0;
        *(undefined1 *)((int)piVar1 + 0x43) = 0;
        iVar4 = FUN_8027b068(iVar5);
        if (iVar4 != 0) {
          FUN_8027b0ac(iVar5,2,(undefined *)0x0);
          piVar6 = (int *)(iVar5 * 0x30 + -0x7fab8c60);
          FUN_80226e98((int)piVar6,iVar5);
          FUN_80226a70(piVar6);
          FUN_8022697c(piVar6,0x10624dd3,0,(DAT_800000f8 / 4000) * 1000,FUN_802c0858);
          *(undefined1 *)((int)piVar1 + 0x41) = 1;
        }
        goto LAB_802c0f6c;
      }
    }
    if ((*(char *)((int)piVar1 + 0x41) == '\0') && (bVar3 = FUN_80278ebc(iVar4), bVar3 < 0x56)) {
      iVar5 = *piVar1;
      iVar4 = FUN_8027b068(iVar5);
      if (iVar4 != 0) {
        FUN_8027b0ac(iVar5,2,(undefined *)0x0);
        piVar6 = (int *)(iVar5 * 0x30 + -0x7fab8c60);
        FUN_80226e98((int)piVar6,iVar5);
        FUN_80226a70(piVar6);
        FUN_8022697c(piVar6,0x10624dd3,0,(DAT_800000f8 / 4000) * 1000,FUN_802c0858);
        *(undefined1 *)((int)piVar1 + 0x41) = 1;
      }
    }
  }
LAB_802c0f6c:
  FUN_80255a58();
  return;
}
