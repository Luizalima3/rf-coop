// ===== 80321518 FUN_80321518 =====

uint FUN_80321518(double param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  
  dVar4 = DOUBLE_80577a10;
  fVar3 = FLOAT_80577a08;
  fVar1 = FLOAT_805779fc;
  if ((double)FLOAT_805779f8 != param_1) {
    dVar2 = (double)CONCAT44(0x43300000,param_3) - DOUBLE_80577a10;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_4 + 0xec) = uVar5;
    dVar2 = param_1 * (double)((float)dVar2 *
                              ((float)((double)CONCAT44(0x43300000,uVar5 >> 0x10) - dVar4) / fVar1))
    ;
    fVar1 = (float)dVar2;
    if (fVar3 <= (float)((double)CONCAT44(0x43300000,param_3) - dVar4) - fVar1) {
      if ((float)((double)CONCAT44(0x43300000,param_3) - dVar4) - fVar1 <= FLOAT_80577a20) {
        param_3 = param_3 - (int)dVar2 & 0xffff;
      }
      else {
        param_3 = 0xffff;
      }
    }
    else {
      param_3 = 1;
    }
  }
  return param_3;
}
