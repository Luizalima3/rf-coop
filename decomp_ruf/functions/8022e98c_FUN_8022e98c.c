// ===== 8022e98c FUN_8022e98c =====

undefined2 FUN_8022e98c(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar2 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar3 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar2 = (undefined2 *)0x0;
  }
  uVar1 = puVar2[param_1 + 0xe];
  FUN_8022e578(0,0x14);
  return uVar1;
}
