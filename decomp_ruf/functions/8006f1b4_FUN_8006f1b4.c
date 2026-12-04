// ===== 8006f1b4 FUN_8006f1b4 =====

undefined4 * FUN_8006f1b4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = FLOAT_805726f8;
  *param_1 = &DAT_803501c0;
  param_1[1] = 3;
  param_1[4] = fVar4;
  param_1[3] = fVar4;
  param_1[2] = fVar4;
  param_1[7] = fVar4;
  param_1[6] = fVar4;
  param_1[5] = fVar4;
  param_1[8] = fVar4;
  param_1[9] = fVar4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 3;
  param_1[0x16] = fVar4;
  param_1[0x15] = fVar4;
  param_1[0x14] = fVar4;
  FUN_80255624((int)(param_1 + 0x1a),FUN_8006f330,FUN_8005be08,0x1c,2);
  FUN_80255624((int)(param_1 + 0x2a),FUN_8006f360,FUN_8006f390,0x1c,2);
  uVar1 = DAT_804890c8;
  param_1[2] = DAT_804890c8;
  uVar2 = DAT_804890cc;
  param_1[3] = DAT_804890cc;
  uVar3 = DAT_804890d0;
  param_1[4] = DAT_804890d0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = DAT_804890c8;
  param_1[0x15] = DAT_804890cc;
  param_1[0x16] = DAT_804890d0;
  param_1[0x18] = 0;
  FUN_8007ae84(param_1 + 0x1a);
  FUN_8007ae84(param_1 + 0x21);
  FUN_8007ae84(param_1 + 0x2a);
  FUN_8007ae84(param_1 + 0x31);
  fVar4 = FLOAT_805726f8;
  param_1[0x28] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0xffff;
  param_1[0x29] = fVar4;
  param_1[0x11] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  FUN_8000443c((int)(param_1 + 0x19),0,4);
  return param_1;
}
