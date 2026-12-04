// ===== 800736dc FUN_800736dc =====

void FUN_800736dc(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  
  puVar5 = DAT_8046ad74;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar7 = (int *)puVar5[2];
    (**(code **)(*piVar7 + 0x18))(piVar7);
    puVar5 = puVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))(piVar7,1);
    }
  }
  FUN_8007ae84(&DAT_8046ad74);
  FUN_8007ae84(&DAT_8046ad9c);
  pcVar6 = &DAT_8048645c;
  uVar3 = 0;
  do {
    if (*pcVar6 != '\0') {
      uVar1 = FUN_800eb41c(uVar3);
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar3;
      }
      FUN_800587cc((int *)&DAT_80469958,uVar1,1);
      iVar2 = FUN_8007dad4(uVar1);
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar2 + 0xc),1);
      *pcVar6 = '\0';
    }
    uVar3 = uVar3 + 1;
    pcVar6 = pcVar6 + 1;
  } while (uVar3 < 0xab);
  DAT_80571140 = 0;
  FUN_800eb408();
  FUN_8000443c(-0x7fb79af8,0,0xab);
  return;
}
