// ===== 8010cae4 FUN_8010cae4 =====

undefined4 FUN_8010cae4(int *param_1,uint *param_2)

{
  if ((-1 < (int)*param_2) && (*param_2 != (uint)*(byte *)(*param_1 + 1))) {
    return 0;
  }
  if ((-1 < (int)param_2[1]) && (param_2[1] != (uint)*(byte *)(*param_1 + 2))) {
    return 0;
  }
  if ((-1 < (int)param_2[2]) && (param_2[2] != (uint)*(byte *)(*param_1 + 3))) {
    return 0;
  }
  if (((int)param_2[3] < 0) || (param_2[3] == (*(byte *)(*param_1 + 5) & 0x7f))) {
    return 1;
  }
  return 0;
}
