// ===== 8030bf80 FUN_8030bf80 =====

void FUN_8030bf80(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)FUN_80255a00();
  FUN_8022c2b0();
  if (*(char *)(piVar1 + 0x27) == '\0') {
    FUN_8022c2d8();
  }
  else {
    piVar8 = piVar1;
    for (iVar6 = 0; iVar6 < piVar1[0x23]; iVar6 = iVar6 + 1) {
      piVar7 = piVar8;
      for (iVar5 = 0; iVar5 < piVar1[0x24]; iVar5 = iVar5 + 1) {
        puVar4 = (undefined4 *)piVar7[3];
        if (puVar4 != (undefined4 *)0x0) {
          piVar2 = FUN_802f46b8();
          FUN_802f4b60(piVar2,puVar4);
          piVar7[3] = 0;
        }
        piVar7 = piVar7 + 1;
      }
      piVar8 = piVar8 + 4;
    }
    piVar1[0x23] = 0;
    puVar3 = FUN_8030de70();
    FUN_8030e1d4((int)puVar3,piVar1);
    *(undefined1 *)(piVar1 + 0x27) = 0;
    FUN_8022c2d8();
  }
  FUN_80255a4c();
  return;
}
