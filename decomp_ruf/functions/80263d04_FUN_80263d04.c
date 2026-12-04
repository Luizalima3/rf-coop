// ===== 80263d04 FUN_80263d04 =====

void FUN_80263d04(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auStack_2e8 [744];
  
  uVar11 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = (iVar5 + -10) / 3;
  iVar1 = iVar3 * 0x40;
  FUN_8022c640(0x80000000 >> iVar5);
  iVar5 = iVar3 * 0x14;
  *(uint *)(&DAT_cd006800 + iVar5) = *(uint *)(&DAT_cd006800 + iVar5) & 0x7f5 | 8;
  pcVar9 = *(code **)(&DAT_80500a34 + iVar1);
  if (pcVar9 != (code *)0x0) {
    *(undefined4 *)(&DAT_80500a34 + iVar1) = 0;
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 3) != 0) {
      if ((*(uint *)(&DAT_80500a3c + iVar1) & 2) != 0) {
        iVar7 = *(int *)(&DAT_80500a40 + iVar1);
        if (iVar7 != 0) {
          puVar6 = *(undefined1 **)(&DAT_80500a44 + iVar1);
          uVar4 = *(uint *)(iVar5 + -0x32ff97f0);
          iVar5 = 0;
          if (0 < iVar7) {
            if (8 < iVar7) {
              bVar2 = false;
              if ((-1 < iVar7) && (iVar7 < 0x7fffffff)) {
                bVar2 = true;
              }
              if ((bVar2) && (uVar10 = iVar7 - 1U >> 3, 0 < iVar7 + -8)) {
                do {
                  *puVar6 = (char)(uVar4 >> (3 - iVar5) * 8);
                  puVar6[1] = (char)(uVar4 >> (3 - (iVar5 + 1)) * 8);
                  puVar6[2] = (char)(uVar4 >> (3 - (iVar5 + 2)) * 8);
                  puVar6[3] = (char)(uVar4 >> iVar5 * -8);
                  puVar6[4] = (char)(uVar4 >> (3 - (iVar5 + 4)) * 8);
                  puVar6[5] = (char)(uVar4 >> (3 - (iVar5 + 5)) * 8);
                  puVar6[6] = (char)(uVar4 >> (3 - (iVar5 + 6)) * 8);
                  puVar6[7] = (char)(uVar4 >> (3 - (iVar5 + 7)) * 8);
                  puVar6 = puVar6 + 8;
                  iVar5 = iVar5 + 8;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
            }
            iVar8 = iVar7 - iVar5;
            if (iVar5 < iVar7) {
              do {
                *puVar6 = (char)(uVar4 >> (3 - iVar5) * 8);
                puVar6 = puVar6 + 1;
                iVar5 = iVar5 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
          }
        }
      }
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffffc;
    }
    FUN_80228148((int)auStack_2e8);
    FUN_80227f20((uint)auStack_2e8);
    (*pcVar9)(iVar3,(uint)uVar11);
    FUN_80228148((int)auStack_2e8);
    FUN_80227f20((uint)uVar11);
  }
  FUN_80255a58();
  return;
}
