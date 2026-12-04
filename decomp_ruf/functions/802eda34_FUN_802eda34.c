// ===== 802eda34 FUN_802eda34 =====

undefined2 FUN_802eda34(double param_1,float *param_2,int param_3)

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
  iVar3 = 0;
  iVar4 = param_3 + -1;
  while ((iVar3 != iVar4 + -1 && (iVar3 != iVar4))) {
    iVar2 = iVar3 + iVar4;
    if (param_1 < (double)*(float *)((int)param_2 + ((iVar2 - (iVar2 >> 0x1f)) * 4 & 0xfffffff8U)))
    {
      iVar4 = iVar2 / 2;
    }
    else {
      iVar3 = iVar2 / 2;
    }
  }
  bVar1 = false;
  if ((FLOAT_805774f0 < (float)(param_1 - (double)param_2[iVar4 * 2])) &&
     ((float)(param_1 - (double)param_2[iVar4 * 2]) < FLOAT_805774f4)) {
    bVar1 = true;
  }
  if (bVar1) {
    return *(undefined2 *)(param_2 + iVar4 * 2 + 1);
  }
  return *(undefined2 *)(param_2 + iVar3 * 2 + 1);
}
