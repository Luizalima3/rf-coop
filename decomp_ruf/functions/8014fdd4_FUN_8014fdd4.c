// ===== 8014fdd4 FUN_8014fdd4 =====

void FUN_8014fdd4(double param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10
                 ,int *param_11,undefined4 *param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  ushort uVar3;
  int *piVar1;
  int iVar2;
  uint uVar4;
  
  uVar4 = *(uint *)(param_10 + 0x30);
  if ((uVar4 & 0x100000) != 0) {
    uVar3 = FUN_8014fcbc(param_9);
    if (uVar3 != 0) {
      if ((uVar4 & 0x8000) == 0) {
        param_1 = (double)FLOAT_805747d8;
        param_12 = &DAT_804890c8;
        piVar1 = FUN_800d783c(0x19,param_11,&DAT_804b15c0,(float *)&DAT_804890c8);
        iVar2 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar1[8] = iVar2;
        piVar1[9] = 0;
      }
      FUN_8014fd24(param_9,0,0);
      if (param_9[0x59a] != 0) {
        FUN_8014fd24(param_9,0,param_9[0x59a]);
      }
    }
  }
  FUN_800b4010(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
