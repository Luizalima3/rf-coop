// ===== 80075908 FUN_80075908 =====

void FUN_80075908(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_80492c58 = 0;
  iVar3 = 0;
  iVar1 = 0;
  iVar4 = 0xb;
  do {
    if (iVar3 != 9) {
      if (0 < *(int *)((int)&DAT_80492c04 + iVar1)) {
        iVar2 = *(int *)((int)&DAT_80492c04 + iVar1) + -1;
        DAT_80492c58 = DAT_80492c58 | 1 << iVar3;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        if (iVar2 == 0) {
          *(undefined4 *)((int)&DAT_80492c00 + iVar1) = 0;
        }
        else {
          *(undefined4 *)((int)&DAT_80492c00 + iVar1) = 1;
        }
        *(int *)((int)&DAT_80492c04 + iVar1) = iVar2;
      }
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
