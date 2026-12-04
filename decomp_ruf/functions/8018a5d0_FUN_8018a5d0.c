// ===== 8018a5d0 FUN_8018a5d0 =====

double FUN_8018a5d0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5];
  if (param_2 < uVar2) {
    fVar1 = FLOAT_80575268 *
            (float)((double)CONCAT44(0x43300000,(0x18 - uVar2) + param_2) - DOUBLE_80575270) +
            (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_80575270);
  }
  else {
    fVar1 = FLOAT_80575268 * (float)((double)CONCAT44(0x43300000,param_2 - uVar2) - DOUBLE_80575270)
            + (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_80575270);
  }
  return (double)fVar1;
}
