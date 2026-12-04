// ===== 8025e8ec FUN_8025e8ec =====

ushort * FUN_8025e8ec(int param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  byte abStack_2008 [8192];
  
  FUN_8000443c((int)abStack_2008,0,0x2000);
  puVar2 = (ushort *)(param_2 + -2);
  while( true ) {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    if (uVar1 == 0) break;
    abStack_2008[uVar1 >> 3] = abStack_2008[uVar1 >> 3] | (byte)(1 << (uVar1 & 7));
  }
  puVar2 = (ushort *)(param_1 + -2);
  do {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    if (uVar1 == 0) {
      return (ushort *)0x0;
    }
  } while (((int)(char)abStack_2008[uVar1 >> 3] & 1 << (uVar1 & 7)) == 0);
  return puVar2;
}
