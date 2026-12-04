// ===== 800d5450 FUN_800d5450 =====

void FUN_800d5450(int param_1,ushort *param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = FUN_8025e8c0((int)param_2,10);
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      uVar2 = FUN_8025e7a4((int)param_2);
      if (uVar2 != 0) {
        FUN_800d56f0(param_1,(int)param_2,uVar2);
      }
      return;
    }
    FUN_800d56f0(param_1,(int)param_2,((int)puVar1 - (int)param_2) / 2);
    param_2 = puVar1 + 1;
    if (puVar1[1] == 0) break;
    puVar1 = FUN_8025e8c0((int)param_2,10);
  }
  return;
}
