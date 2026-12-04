// ===== 80215188 FUN_80215188 =====

undefined4 FUN_80215188(char *param_1,int param_2)

{
  if (((param_2 == 9) && (*param_1 != '\0')) && (*(int *)(param_1 + 4) != -1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x4dc) + *(int *)(param_1 + 4) * 0x14 + 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + param_2 * 4 + 0x60) + 0x34);
}
