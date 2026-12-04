// ===== 80250380 FUN_80250380 =====

void FUN_80250380(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char cVar6;
  short sVar5;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_80255a08();
  iVar4 = DAT_80576c88;
  if (*(char *)(DAT_80576c88 + 0x5fa) != '\0') {
    cVar6 = FUN_8024f014();
    if (cVar6 != '\0') {
      sVar5 = *(short *)(DAT_8057195c + 0x4e);
      do {
        sVar2 = *(short *)(DAT_8057195c + 0x4e);
        bVar1 = sVar2 != sVar5;
        sVar5 = sVar2;
      } while (bVar1);
      iVar7 = *(int *)(DAT_8057195c + 0x4e);
      do {
        uVar8 = FUN_8023029c();
        do {
          uVar9 = FUN_8023029c();
        } while ((uint)(8 < (uint)uVar9 - (uint)uVar8) +
                 ((int)((ulonglong)uVar9 >> 0x20) -
                  ((uint)((uint)uVar9 < (uint)uVar8) + (int)((ulonglong)uVar8 >> 0x20)) ^ 0x80000000
                 ) < 0x80000001);
        sVar5 = *(short *)(DAT_8057195c + 0x4e);
        do {
          sVar2 = *(short *)(DAT_8057195c + 0x4e);
          iVar3 = *(int *)(DAT_8057195c + 0x4e);
          bVar1 = sVar2 != sVar5;
          sVar5 = sVar2;
        } while (bVar1);
        bVar1 = iVar3 != iVar7;
        iVar7 = iVar3;
      } while (bVar1);
    }
  }
  DAT_cc003018 = 1;
  uVar8 = FUN_8023029c();
  do {
    uVar9 = FUN_8023029c();
  } while ((uint)(0x32 < (uint)uVar9 - (uint)uVar8) +
           ((int)((ulonglong)uVar9 >> 0x20) -
            ((uint)((uint)uVar9 < (uint)uVar8) + (int)((ulonglong)uVar8 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  DAT_cc003018 = 0;
  uVar8 = FUN_8023029c();
  do {
    uVar9 = FUN_8023029c();
  } while ((uint)(5 < (uint)uVar9 - (uint)uVar8) +
           ((int)((ulonglong)uVar9 >> 0x20) -
            ((uint)((uint)uVar9 < (uint)uVar8) + (int)((ulonglong)uVar8 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  cVar6 = FUN_8024f014();
  if (cVar6 != '\0') {
    FUN_8024f0dc();
    FUN_8024d978();
    *(undefined4 *)(iVar4 + 0x5fc) = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    FUN_802250a0();
  }
  FUN_80255a54();
  return;
}
