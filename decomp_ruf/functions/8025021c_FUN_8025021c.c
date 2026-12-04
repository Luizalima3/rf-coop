// ===== 8025021c FUN_8025021c =====

void FUN_8025021c(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_80255a0c();
  if (*(char *)(DAT_80576c88 + 0x5fa) != '\0') {
    cVar5 = FUN_8024f014();
    if (cVar5 != '\0') {
      sVar4 = *(short *)(DAT_8057195c + 0x4e);
      do {
        sVar2 = *(short *)(DAT_8057195c + 0x4e);
        bVar1 = sVar2 != sVar4;
        sVar4 = sVar2;
      } while (bVar1);
      iVar6 = *(int *)(DAT_8057195c + 0x4e);
      do {
        uVar7 = FUN_8023029c();
        do {
          uVar8 = FUN_8023029c();
        } while ((uint)(8 < (uint)uVar8 - (uint)uVar7) +
                 ((int)((ulonglong)uVar8 >> 0x20) -
                  ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000
                 ) < 0x80000001);
        sVar4 = *(short *)(DAT_8057195c + 0x4e);
        do {
          sVar2 = *(short *)(DAT_8057195c + 0x4e);
          iVar3 = *(int *)(DAT_8057195c + 0x4e);
          bVar1 = sVar2 != sVar4;
          sVar4 = sVar2;
        } while (bVar1);
        bVar1 = iVar3 != iVar6;
        iVar6 = iVar3;
      } while (bVar1);
    }
  }
  DAT_cc003018 = 1;
  uVar7 = FUN_8023029c();
  do {
    uVar8 = FUN_8023029c();
  } while ((uint)(0x32 < (uint)uVar8 - (uint)uVar7) +
           ((int)((ulonglong)uVar8 >> 0x20) -
            ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  DAT_cc003018 = 0;
  uVar7 = FUN_8023029c();
  do {
    uVar8 = FUN_8023029c();
  } while ((uint)(5 < (uint)uVar8 - (uint)uVar7) +
           ((int)((ulonglong)uVar8 >> 0x20) -
            ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  FUN_80255a58();
  return;
}
