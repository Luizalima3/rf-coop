// ===== 800466d0 FUN_800466d0 =====

uint FUN_800466d0(void)

{
  int iVar1;
  uint uVar2;
  uint local_8 [2];
  
  iVar1 = FUN_8022cb74((int *)&DAT_803c26c0,local_8,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (-local_8[0] | local_8[0]) >> 0x1f;
  }
  return uVar2;
}
