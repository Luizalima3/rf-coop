// ===== 80257590 FUN_80257590 =====

void FUN_80257590(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_2 & 0xfffffff8;
  *param_2 = *param_2 & 0xfffffffd;
  *(uint *)((int)param_2 + uVar6) = *(uint *)((int)param_2 + uVar6) & 0xfffffffb;
  *(uint *)((int)param_2 + (uVar6 - 4)) = uVar6;
  puVar1 = (uint *)(param_1 + (*(uint *)(param_1 + 0xc) & 0xfffffff8) + -4);
  if (*puVar1 == 0) {
    *puVar1 = (uint)param_2;
    param_2[2] = (uint)param_2;
    param_2[3] = (uint)param_2;
  }
  else {
    uVar6 = *(uint *)(*puVar1 + 8);
    param_2[2] = uVar6;
    *(uint **)(uVar6 + 0xc) = param_2;
    param_2[3] = *puVar1;
    *(uint **)(*puVar1 + 8) = param_2;
    *puVar1 = (uint)param_2;
    if (((*param_2 & 4) == 0) && (uVar6 = param_2[-1], (uVar6 & 2) == 0)) {
      puVar4 = (uint *)((int)param_2 - uVar6);
      uVar2 = *puVar4;
      uVar5 = uVar2 & 7;
      *puVar4 = uVar5;
      *puVar4 = uVar6 + (*param_2 & 0xfffffff8) & 0xfffffff8 | uVar5;
      if ((uVar2 & 2) == 0) {
        iVar3 = uVar6 + (*param_2 & 0xfffffff8);
        *(int *)((int)puVar4 + iVar3 + -4) = iVar3;
      }
      if ((uint *)*puVar1 == param_2) {
        *puVar1 = ((uint *)*puVar1)[3];
      }
      *(uint *)(param_2[3] + 8) = param_2[2];
      *(uint *)(*(int *)(param_2[3] + 8) + 0xc) = param_2[3];
      param_2 = puVar4;
    }
    *puVar1 = (uint)param_2;
    FUN_802576e0(param_2,(int *)puVar1);
  }
  if (*(uint *)(param_1 + 8) < (*(uint *)*puVar1 & 0xfffffff8)) {
    *(uint *)(param_1 + 8) = *(uint *)*puVar1 & 0xfffffff8;
  }
  return;
}
