// ===== 802125bc FUN_802125bc =====

undefined1 *
FUN_802125bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,undefined4 param_10)

{
  float fVar1;
  int iVar2;
  
  fVar1 = FLOAT_80576960;
  *param_9 = 0;
  *(float *)(param_9 + 0x14) = fVar1;
  *(float *)(param_9 + 0x10) = fVar1;
  *(float *)(param_9 + 0xc) = fVar1;
  *(float *)(param_9 + 0x20) = fVar1;
  *(float *)(param_9 + 0x1c) = fVar1;
  *(float *)(param_9 + 0x18) = fVar1;
  *(float *)(param_9 + 0x3c) = fVar1;
  *(float *)(param_9 + 0x38) = fVar1;
  *(float *)(param_9 + 0x34) = fVar1;
  *(float *)(param_9 + 0x48) = fVar1;
  *(float *)(param_9 + 0x44) = fVar1;
  *(float *)(param_9 + 0x40) = fVar1;
  *(undefined4 *)(param_9 + 0x58) = 1;
  *(undefined4 *)(param_9 + 0x5c) = param_10;
  *(undefined4 *)(param_9 + 0xe4) = 0;
  *(undefined4 *)(param_9 + 0xe8) = 0;
  FUN_8021b074(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xec));
  FUN_802152d0((int)(param_9 + 0x104));
  fVar1 = FLOAT_80576960;
  *(undefined4 *)(param_9 + 0x9bc) = 0xffffffff;
  *(float *)(param_9 + 0x9c0) = fVar1;
  param_9[0x9c4] = 0;
  *(undefined4 *)(param_9 + 0x9c8) = 0;
  *(undefined4 *)(param_9 + 0x60) = 0;
  *(undefined4 *)(param_9 + 100) = 0;
  *(undefined4 *)(param_9 + 0x68) = 0;
  *(undefined4 *)(param_9 + 0x6c) = 0;
  *(undefined4 *)(param_9 + 0x70) = 0;
  *(undefined4 *)(param_9 + 0x74) = 0;
  *(undefined4 *)(param_9 + 0x78) = 0;
  *(undefined4 *)(param_9 + 0x7c) = 0;
  *(undefined4 *)(param_9 + 0x80) = 0;
  *(undefined4 *)(param_9 + 0x84) = 0;
  *(undefined4 *)(param_9 + 0x88) = 0;
  *(undefined4 *)(param_9 + 0x8c) = 0;
  *(undefined4 *)(param_9 + 0x90) = 0;
  *(undefined4 *)(param_9 + 0x94) = 0;
  *(undefined4 *)(param_9 + 0x98) = 0;
  *(undefined4 *)(param_9 + 0x9c) = 0;
  *(undefined4 *)(param_9 + 0xa0) = 0;
  *(undefined4 *)(param_9 + 0xa4) = 0;
  *(undefined4 *)(param_9 + 0xa8) = 0;
  *(undefined4 *)(param_9 + 0xac) = 0;
  *(undefined4 *)(param_9 + 0xb0) = 0;
  *(undefined4 *)(param_9 + 0xb4) = 0;
  *(undefined4 *)(param_9 + 0xb8) = 0;
  *(undefined4 *)(param_9 + 0xbc) = 0;
  *(undefined4 *)(param_9 + 0xc0) = 0;
  *(undefined4 *)(param_9 + 0xc4) = 0;
  *(undefined4 *)(param_9 + 200) = 0;
  *(undefined4 *)(param_9 + 0xcc) = 0;
  *(undefined4 *)(param_9 + 0xd0) = 0;
  *(undefined4 *)(param_9 + 0xd4) = 0;
  *(undefined4 *)(param_9 + 0xd8) = 0;
  *(undefined4 *)(param_9 + 0xdc) = 0;
  *(undefined4 *)(param_9 + 0xe0) = 0;
  FUN_80212f24(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar2 = 0;
  do {
    FUN_80215964((int)(param_9 + 0x104),iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x52);
  FUN_80213c3c((int)param_9);
  return param_9;
}
