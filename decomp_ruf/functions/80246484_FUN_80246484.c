// ===== 80246484 FUN_80246484 =====

/* WARNING: Removing unreachable block (ram,0x802464dc) */
/* WARNING: Removing unreachable block (ram,0x80246494) */

void FUN_80246484(double param_1,int param_2)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = FUN_802558e4((double)(float)((double)FLOAT_80576b98 * param_1));
  *(short *)(param_2 + 0xd0) = (short)iVar1;
  *(short *)(param_2 + 0xce) = (short)((uint)iVar1 >> 0x10);
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x20000;
  FUN_8022c2d8();
  return;
}
