// ===== 80077890 FUN_80077890 =====

void FUN_80077890(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = DAT_804865f0;
  if (DAT_804865f0 < 0x14) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    (&DAT_804865f4)[DAT_804865f0 * 3] = *param_1;
    (&DAT_804865f8)[uVar3 * 3] = uVar1;
    (&DAT_804865fc)[uVar3 * 3] = uVar2;
    DAT_804865f0 = DAT_804865f0 + 1;
    return;
  }
  return;
}
