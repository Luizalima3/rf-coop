// ===== 800749f8 FUN_800749f8 =====

void FUN_800749f8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = &DAT_8046b810;
  uVar2 = 0;
  do {
    if ((piVar3[0x12] != 0) &&
       (puVar1 = FUN_8007b0f4(&DAT_8046ad4c,(int)piVar3,(undefined4 *)0x0),
       puVar1 == (undefined4 *)0x0)) {
      FUN_80070068((int)piVar3);
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 0x45;
  } while (uVar2 < 0x1e);
  FUN_80177428();
  return;
}
