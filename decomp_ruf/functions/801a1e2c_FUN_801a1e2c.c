// ===== 801a1e2c FUN_801a1e2c =====

void FUN_801a1e2c(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xd00) = 0;
  *(undefined4 *)(param_1 + 0xd04) = 0;
  *(undefined4 *)(param_1 + 0xd08) = 0;
  FUN_800a9284(param_1);
  *(int *)(param_1 + 0xcfc) = param_2;
  fVar1 = FLOAT_80575868;
  *(undefined4 *)(param_1 + 0xd0c) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)(param_1 + 0xd10) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0xd14) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(param_1 + 0x17c) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x180) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x184) = DAT_804890d0;
  *(undefined4 *)(param_1 + 0x170) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x174) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x178) = DAT_804890d0;
  *(float *)(param_1 + 0x188) = fVar1;
  *(float *)(param_1 + 0x18c) = fVar1;
  if ((-1 < param_2) && (param_2 < 0x12)) {
    uVar2 = *(undefined4 *)(&DAT_80370f14 + param_2 * 0xc);
    *(undefined4 *)(param_1 + 0xdc4) = *(undefined4 *)(&DAT_80370f10 + param_2 * 0xc);
    *(undefined4 *)(param_1 + 0xdc8) = uVar2;
    *(undefined **)(param_1 + 0xdcc) = (&PTR_FUN_80370f18)[param_2 * 3];
    FUN_802558bc(param_1);
  }
  return;
}
