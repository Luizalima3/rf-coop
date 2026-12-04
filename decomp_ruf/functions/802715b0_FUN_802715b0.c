// ===== 802715b0 FUN_802715b0 =====

void FUN_802715b0(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if ((param_1 & 0x10) != 0) {
    *param_2 = *param_2 | 1;
  }
  if ((param_1 & 0x20) != 0) {
    *param_2 = *param_2 | 2;
  }
  if ((param_1 & 4) != 0) {
    *param_3 = *param_3 | 1;
  }
  if ((param_1 & 8) != 0) {
    *param_3 = *param_3 | 2;
  }
  if ((param_1 & 1) != 0) {
    *param_4 = *param_4 | 1;
  }
  if ((param_1 & 2) == 0) {
    return;
  }
  *param_4 = *param_4 | 2;
  return;
}
