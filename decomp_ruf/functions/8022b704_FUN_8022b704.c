// ===== 8022b704 FUN_8022b704 =====

byte * FUN_8022b704(int param_1,byte *param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar4 = 0;
  pbVar5 = param_2;
  if (param_1 == 1) {
    uVar4 = (uint)*param_2;
    puVar3 = DAT_805714d0;
    if (uVar4 != 0) {
      pbVar5 = param_2 + 1;
      bVar2 = false;
      if (((0x80 < uVar4) && (uVar4 < 0xa0)) || ((0xdf < uVar4 && (uVar4 < 0xfd)))) {
        bVar2 = true;
      }
      puVar3 = DAT_805714d0;
      if (bVar2) {
        bVar1 = *pbVar5;
        bVar2 = false;
        if (((0x3f < bVar1) && (bVar1 < 0xfd)) && (bVar1 != 0x7f)) {
          bVar2 = true;
        }
        puVar3 = DAT_805714d0;
        if (bVar2) {
          uVar4 = (uint)CONCAT11(*param_2,*pbVar5);
          puVar3 = DAT_805714d0;
          pbVar5 = param_2 + 2;
        }
      }
    }
  }
  else {
    puVar3 = param_4;
    if (((param_1 < 1) && (-1 < param_1)) &&
       (uVar4 = (uint)*param_2, puVar3 = DAT_805714d4, uVar4 != 0)) {
      puVar3 = DAT_805714d4;
      pbVar5 = param_2 + 1;
    }
  }
  *param_3 = puVar3;
  uVar4 = FUN_8022af30(param_1,uVar4);
  *param_4 = uVar4;
  return pbVar5;
}
