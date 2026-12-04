// ===== 802551d0 FUN_802551d0 =====

void FUN_802551d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (DAT_805719b0 != (int *)0x0) {
    puVar1 = DAT_805719b0 + 1;
    puVar2 = DAT_805719b0 + 2;
    DAT_805719b0 = (int *)*DAT_805719b0;
    (*(code *)*puVar1)(*puVar2,0xffffffff);
  }
  return;
}
