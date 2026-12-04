// ===== 802e70c0 FUN_802e70c0 =====

void FUN_802e70c0(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = param_1 + param_2 * 4;
  uVar1 = param_3[1];
  *(undefined1 *)(iVar3 + 0xdc) = *param_3;
  uVar2 = param_3[2];
  *(undefined1 *)(iVar3 + 0xdd) = uVar1;
  uVar1 = param_3[3];
  *(undefined1 *)(iVar3 + 0xde) = uVar2;
  *(undefined1 *)(iVar3 + 0xdf) = uVar1;
  return;
}
