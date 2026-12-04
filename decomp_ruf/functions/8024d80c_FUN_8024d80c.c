// ===== 8024d80c FUN_8024d80c =====

undefined4 FUN_8024d80c(int param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar6;
  uint uVar5;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    if (DAT_80571970 == 0) {
      sVar6 = *(short *)(DAT_8057195c + 0x4e);
      do {
        sVar2 = *(short *)(DAT_8057195c + 0x4e);
        DAT_80571960 = *(int *)(DAT_8057195c + 0x4e);
        bVar1 = sVar2 != sVar6;
        sVar6 = sVar2;
      } while (bVar1);
      uVar7 = FUN_8023029c();
      DAT_80571968 = (int)((ulonglong)uVar7 >> 0x20);
      DAT_8057196c = (int)uVar7;
      DAT_80571970 = 1;
      return 0;
    }
    uVar7 = FUN_8023029c();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    uVar5 = (uint)uVar7;
    sVar6 = *(short *)(DAT_8057195c + 0x4e);
    do {
      sVar2 = *(short *)(DAT_8057195c + 0x4e);
      iVar3 = *(int *)(DAT_8057195c + 0x4e);
      bVar1 = sVar2 != sVar6;
      sVar6 = sVar2;
    } while (bVar1);
    if ((iVar4 - ((uint)(uVar5 < DAT_8057196c) + DAT_80571968) ^ 0x80000000) <
        (uVar5 - DAT_8057196c < 10) + 0x80000000) {
      return 0;
    }
    if (iVar3 != DAT_80571960) {
      DAT_80571960 = iVar3;
      DAT_80571968 = iVar4;
      DAT_8057196c = uVar5;
      return 0;
    }
  }
  else {
    FUN_8024f01c(0);
    FUN_8025070c(0);
    FUN_802507d4(0);
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    FUN_802250a0();
    iVar4 = DAT_80576c88;
    *(undefined2 *)(DAT_80571954 + 2) = 0;
    *(undefined2 *)(DAT_80571954 + 4) = 3;
    *(undefined1 *)(iVar4 + 0x5fa) = 1;
    FUN_8025021c();
  }
  return 1;
}
