// ===== 802576e0 FUN_802576e0 =====

void FUN_802576e0(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = uVar1 & 0xfffffff8;
  iVar3 = (int)param_1 + uVar2;
  if ((*(uint *)((int)param_1 + uVar2) & 2) != 0) {
    return;
  }
  uVar2 = uVar2 + (*(uint *)((int)param_1 + uVar2) & 0xfffffff8);
  *param_1 = uVar2 | uVar1 & 7;
  if ((uVar1 & 2) == 0) {
    *(uint *)((int)param_1 + (uVar2 - 4)) = uVar2;
  }
  if ((*param_1 & 2) == 0) {
    *(uint *)((int)param_1 + uVar2) = *(uint *)((int)param_1 + uVar2) & 0xfffffffb;
  }
  else {
    *(uint *)((int)param_1 + uVar2) = *(uint *)((int)param_1 + uVar2) | 4;
  }
  if (*param_2 == iVar3) {
    *param_2 = *(int *)(*param_2 + 0xc);
  }
  if (*param_2 == iVar3) {
    *param_2 = 0;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0xc) + 8) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc) = *(undefined4 *)(iVar3 + 0xc);
  return;
}
