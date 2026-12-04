// ===== 803116b0 FUN_803116b0 =====

undefined4 FUN_803116b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc018) + *(int *)(param_2 + 0x40) * 0x1c);
  FUN_802de984(puVar1,param_2);
  FUN_802de7f4(puVar1 + 3,param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}
