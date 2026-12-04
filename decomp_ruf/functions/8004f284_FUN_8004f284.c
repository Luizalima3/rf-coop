// ===== 8004f284 FUN_8004f284 =====

void FUN_8004f284(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,0,param_1);
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,1,param_1);
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,2,param_1);
  if (DAT_803c6e04 != (code *)0x0) {
    (*DAT_803c6e04)(DAT_803c6e08);
  }
  return;
}
