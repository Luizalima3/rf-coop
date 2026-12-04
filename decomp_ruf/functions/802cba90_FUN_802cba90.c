// ===== 802cba90 FUN_802cba90 =====

void FUN_802cba90(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  if (param_3 == 0xff) {
    return;
  }
  iVar4 = (int)((uint)(byte)param_2[3] * param_3) / 0xff +
          ((int)((uint)(byte)param_2[3] * param_3) >> 0x1f);
  param_1[3] = (char)iVar4 - (char)(iVar4 >> 0x1f);
  return;
}
