// ===== 802ef2d0 FUN_802ef2d0 =====

undefined4 FUN_802ef2d0(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x28)) {
      return 0;
    }
    iVar1 = FUN_8025beb0(param_2,puVar2 + 2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2[0x22];
}
