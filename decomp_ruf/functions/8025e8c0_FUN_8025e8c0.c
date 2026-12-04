// ===== 8025e8c0 FUN_8025e8c0 =====

ushort * FUN_8025e8c0(int param_1,uint param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + -2);
  while( true ) {
    puVar1 = puVar1 + 1;
    if (*puVar1 == 0) break;
    if (*puVar1 == param_2) {
      return puVar1;
    }
  }
  if (param_2 == 0) {
    return puVar1;
  }
  return (ushort *)0x0;
}
