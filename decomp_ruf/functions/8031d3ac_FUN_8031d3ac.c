// ===== 8031d3ac FUN_8031d3ac =====

undefined4 FUN_8031d3ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 200);
  iVar1 = *(int *)(iVar2 + 0x10) + -1;
  *(int *)(iVar2 + 0x10) = iVar1;
  if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
    (**(code **)(*(int *)(iVar2 + 0x1c) + 8))(iVar2);
  }
  FUN_802de984((undefined4 *)(param_1 + 0x38),param_2);
  FUN_802de7f4((int *)(param_1 + 0x44),param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}
