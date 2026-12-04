// ===== 8022ea04 FUN_8022ea04 =====

void FUN_8022ea04(int param_1,uint param_2)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar1 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar2 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar1 = (undefined2 *)0x0;
  }
  if (param_2 == (ushort)puVar1[param_1 + 0xe]) {
    FUN_8022e578(0,0x14);
  }
  else {
    puVar1[param_1 + 0xe] = (short)param_2;
    FUN_8022e578(1,0x14);
  }
  return;
}
