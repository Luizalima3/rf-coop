// ===== 80153df4 FUN_80153df4 =====

uint * FUN_80153df4(uint *param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  
  fVar1 = FLOAT_805748c0;
  puVar3 = param_1 + 2;
  param_1[1] = param_2;
  do {
    *(undefined1 *)puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = (uint)fVar1;
    puVar3[3] = (uint)fVar1;
    puVar3[4] = (uint)fVar1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = (uint)fVar1;
    puVar3[9] = (uint)fVar1;
    puVar3[10] = (uint)fVar1;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0xffffffff;
    puVar3[0xd] = 0;
    puVar3[0xe] = (uint)fVar1;
    puVar3 = puVar3 + 0xf;
  } while (puVar3 < param_1 + 0x2f);
  while (*(int *)(&DAT_804bebd0 + (DAT_80571308 & 0xff) * 4) != 0) {
    DAT_80571308 = DAT_80571308 + 1;
  }
  *param_1 = DAT_80571308;
  DAT_80571308 = DAT_80571308 + 1;
  uVar2 = FUN_80153f74(param_1);
  *(uint *)(&DAT_804bebd0 + uVar2 * 4) = param_2;
  return param_1;
}
