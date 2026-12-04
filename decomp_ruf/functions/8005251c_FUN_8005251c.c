// ===== 8005251c FUN_8005251c =====

void FUN_8005251c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_803cb90c;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)puVar2[2] + 0x18))();
    puVar2 = puVar1;
  }
  FUN_8007ae84(&DAT_803cb90c);
  return;
}
