// ===== 80079480 FUN_80079480 =====

undefined4 FUN_80079480(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar1 = *param_1;
  uVar3 = 0;
  bVar2 = param_1[1];
  if ((((0x80 < bVar1) && (bVar1 < 0xa0)) || ((0xdf < bVar1 && (bVar1 < 0xfd)))) &&
     (((0x3f < bVar2 && (bVar2 < 0x7f)) || ((0x7f < bVar2 && (bVar2 < 0xfe)))))) {
    uVar3 = 1;
  }
  return uVar3;
}
