// ===== 8030c2e4 FUN_8030c2e4 =====

void FUN_8030c2e4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = FUN_80255a0c();
  if (*(char *)(iVar2 + 0x9e) != '\0') {
    iVar5 = iVar2;
    for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x8c); iVar6 = iVar6 + 1) {
      iVar4 = iVar5;
      for (iVar7 = 0; iVar7 < *(int *)(iVar2 + 0x90); iVar7 = iVar7 + 1) {
        if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
          iVar3 = **(int **)(iVar4 + 0xc);
          bVar1 = false;
          if ((iVar3 != 0) && (*(short *)(iVar3 + 0x38) == 1)) {
            bVar1 = true;
          }
          if (bVar1) {
            FUN_802462c8(iVar3,0);
          }
        }
        iVar4 = iVar4 + 4;
      }
      iVar5 = iVar5 + 0x10;
    }
    *(undefined1 *)(iVar2 + 0x9e) = 0;
  }
  *(undefined1 *)(iVar2 + 0xa0) = 0;
  *(undefined1 *)(iVar2 + 0x9f) = 0;
  *(undefined1 *)(iVar2 + 0x9d) = 0;
  FUN_80255a58();
  return;
}
