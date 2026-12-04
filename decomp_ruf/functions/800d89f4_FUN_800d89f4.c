// ===== 800d89f4 FUN_800d89f4 =====

void FUN_800d89f4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_18 [4];
  
  piVar4 = (int *)&DAT_804b1df8;
  iVar3 = 0;
  do {
    FUN_80320f94(aiStack_18,piVar4);
    iVar2 = FUN_80321010(aiStack_18);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_80157e6c(piVar4);
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x15;
  } while (iVar3 < 0x140);
  return;
}
