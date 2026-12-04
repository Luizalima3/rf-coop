// ===== 801df11c FUN_801df11c =====

void FUN_801df11c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_801df0bc(param_1);
  if (uVar1 == 0) {
    uVar2 = FUN_8010a7dc(-0x7fb46260,0x2394);
    *(undefined4 *)(param_1 + 0xd60) = uVar2;
  }
  return;
}
