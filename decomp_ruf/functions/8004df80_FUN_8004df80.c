// ===== 8004df80 FUN_8004df80 =====

int FUN_8004df80(double param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(ushort *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    if ((param_1 <= (double)*(float *)(iVar2 + 0x1c)) &&
       ((double)*(float *)(iVar2 + 0x18) <= param_1)) break;
    iVar2 = iVar2 + 0x70;
    uVar1 = uVar1 - 1;
  }
  return iVar2;
}
