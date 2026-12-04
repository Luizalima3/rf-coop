// ===== 802d2450 FUN_802d2450 =====

void FUN_802d2450(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = param_1 + param_2 * 4;
  uVar1 = param_3[1];
  *(undefined1 *)(iVar3 + 0xd8) = *param_3;
  uVar2 = param_3[2];
  *(undefined1 *)(iVar3 + 0xd9) = uVar1;
  uVar1 = param_3[3];
  *(undefined1 *)(iVar3 + 0xda) = uVar2;
  *(undefined1 *)(iVar3 + 0xdb) = uVar1;
  return;
}
