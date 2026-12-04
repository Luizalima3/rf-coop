// ===== 802ca670 FUN_802ca670 =====

undefined2 FUN_802ca670(double param_1,float *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 == 1) || (param_1 <= (double)*param_2)) {
    return *(undefined2 *)(param_2 + 1);
  }
  if ((double)param_2[param_3 * 2 + -2] <= param_1) {
    return *(undefined2 *)(param_2 + param_3 * 2 + -1);
  }
  iVar3 = param_3 + -1;
  iVar4 = 0;
  while ((iVar4 != iVar3 + -1 && (iVar4 != iVar3))) {
    iVar2 = iVar4 + iVar3;
    if (param_1 < (double)*(float *)((int)param_2 + ((iVar2 - (iVar2 >> 0x1f)) * 4 & 0xfffffff8U)))
    {
      iVar3 = iVar2 / 2;
    }
    else {
      iVar4 = iVar2 / 2;
    }
  }
  bVar1 = false;
  if ((DAT_803489e8 < (float)(param_1 - (double)param_2[iVar3 * 2])) &&
     ((float)(param_1 - (double)param_2[iVar3 * 2]) < DAT_803489ec)) {
    bVar1 = true;
  }
  if (bVar1) {
    return *(undefined2 *)(param_2 + iVar3 * 2 + 1);
  }
  return *(undefined2 *)(param_2 + iVar4 * 2 + 1);
}
