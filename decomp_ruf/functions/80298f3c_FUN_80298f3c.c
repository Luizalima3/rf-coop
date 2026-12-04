// ===== 80298f3c FUN_80298f3c =====

ushort * FUN_80298f3c(ushort *param_1,ushort *param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  
  if (param_1 == (ushort *)0x0) {
    uVar3 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = uVar3;
    uVar3 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar3;
    param_3[4] = param_2[4];
    return param_2;
  }
  bVar1 = *(byte *)(param_2 + 4);
  if ((bVar1 == 0) || (bVar2 = *(byte *)(param_1 + 4), bVar2 == 0)) {
    return (ushort *)0x0;
  }
  if ((bVar2 & 0x10) != 0) {
    uVar3 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar3;
    uVar3 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar3;
    param_3[4] = param_1[4];
    *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) & 0xef;
    return param_3;
  }
  if ((bVar1 & 0x10) != 0) {
    uVar3 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = uVar3;
    uVar3 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar3;
    param_3[4] = param_2[4];
    *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) & 0xef;
    return param_3;
  }
  bVar1 = (&DAT_80348428)[(byte)((bVar1 + (bVar2 - 1) * '\x03') - 1)];
  if (bVar1 == 2) {
    uVar3 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = uVar3;
    uVar3 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar3;
    param_3[4] = param_2[4];
    return param_2;
  }
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      uVar3 = param_1[1];
      *param_3 = *param_1;
      param_3[1] = uVar3;
      uVar3 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar3;
      param_3[4] = param_1[4];
      return param_1;
    }
  }
  else if (bVar1 < 4) {
    *(byte *)(param_3 + 4) = bVar2;
    uVar3 = *param_2;
    if (*param_1 < *param_2) {
      uVar3 = *param_1;
    }
    *param_3 = uVar3;
    uVar3 = param_2[1];
    if (param_2[1] < param_1[1]) {
      uVar3 = param_1[1];
    }
    param_3[1] = uVar3;
    if (*param_3 < uVar3) {
      return (ushort *)0x0;
    }
    if (*(char *)(param_3 + 4) == '\x02') {
      uVar3 = param_2[2];
      if (param_2[2] < param_1[2]) {
        uVar3 = param_1[2];
      }
      param_3[2] = uVar3;
      uVar3 = param_2[3];
      if (param_2[3] < param_1[3]) {
        uVar3 = param_1[3];
      }
      param_3[3] = uVar3;
    }
    return param_3;
  }
  return (ushort *)0x0;
}
