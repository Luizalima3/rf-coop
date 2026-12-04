// ===== 800739d8 FUN_800739d8 =====

void FUN_800739d8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_8046ad74;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2);
    puVar4 = puVar3;
    if (((iVar1 == 0) && (-1 < piVar2[0x52])) && (piVar2[0x3b4] != 0xb)) {
      *(undefined1 *)(piVar2 + 0x58b) = 0;
      FUN_80074de4(piVar2);
      iVar1 = piVar2[0x56];
      if (iVar1 != 0) {
        FUN_80095f78(iVar1);
        FUN_8009608c(iVar1);
      }
    }
  }
  FUN_80074c4c();
  return;
}
