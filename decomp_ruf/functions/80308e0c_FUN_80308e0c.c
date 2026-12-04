// ===== 80308e0c FUN_80308e0c =====

void FUN_80308e0c(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a00();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8022c2b0();
  pcVar4 = (char *)(iVar5 + 0xb74);
  iVar3 = 0;
  pcVar6 = pcVar4;
  do {
    if (*(int *)(iVar5 + 0x828) <= iVar3) {
      FUN_8022c2d8();
LAB_80308ee0:
      FUN_80255a4c();
      return;
    }
    if (*pcVar6 != '\0') {
      puVar1 = FUN_8030de70();
      iVar2 = FUN_8030e018(puVar1,*(undefined4 *)(pcVar6 + 0xc),(int)uVar7,0xff,FUN_80309ef0,pcVar6)
      ;
      if (iVar2 == 0) {
        for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
          if (*(int *)(pcVar4 + 4) != 0) {
            FUN_8030bf80();
            pcVar4[4] = '\0';
            pcVar4[5] = '\0';
            pcVar4[6] = '\0';
            pcVar4[7] = '\0';
          }
          pcVar4 = pcVar4 + 0x38;
        }
        FUN_8022c2d8();
        goto LAB_80308ee0;
      }
      *(int *)(pcVar6 + 4) = iVar2;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
    }
    pcVar6 = pcVar6 + 0x38;
    iVar3 = iVar3 + 1;
  } while( true );
}
