// ===== 80074984 FUN_80074984 =====

void FUN_80074984(void)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = &DAT_8046b810;
  uVar1 = 0;
  do {
    if (piVar2[0x12] != 0) {
      FUN_80070068((int)piVar2);
    }
    (**(code **)(*piVar2 + 0xc))(piVar2);
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 0x45;
  } while (uVar1 < 0x1e);
  FUN_80177428();
  return;
}
