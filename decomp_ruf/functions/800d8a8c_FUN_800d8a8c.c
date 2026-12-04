// ===== 800d8a8c FUN_800d8a8c =====

void FUN_800d8a8c(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_28 [2];
  float local_20;
  int local_1c;
  int local_18;
  
  piVar4 = (int *)&DAT_804b1df8;
  iVar3 = 0;
  do {
    FUN_80320f94(aiStack_28,piVar4);
    iVar2 = FUN_80321010(aiStack_28);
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
    if (bVar1) {
      if ((piVar4[9] == piVar4[3]) && (-1 < piVar4[8])) {
        local_20 = (float)piVar4[10];
        local_1c = piVar4[0xb];
        local_18 = piVar4[0xc];
        iVar2 = FUN_8010a754(-0x7fb46260,piVar4[8],&local_20);
        piVar4[4] = iVar2;
      }
      piVar4[3] = piVar4[3] + 1;
      if (0 < piVar4[6]) {
        iVar2 = piVar4[6] + -1;
        piVar4[6] = iVar2;
        if (iVar2 == 0) {
          FUN_80157f30(piVar4);
        }
      }
      if (0 < piVar4[5]) {
        iVar2 = piVar4[5] + -1;
        piVar4[5] = iVar2;
        if (iVar2 == 0) {
          FUN_80157e6c(piVar4);
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x15;
  } while (iVar3 < 0x140);
  return;
}
