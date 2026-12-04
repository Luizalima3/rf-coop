// ===== 80096c00 FUN_80096c00 =====

int FUN_80096c00(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,char param_10,undefined4 param_11,undefined4 param_12,
                undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  uint uVar2;
  uint local_8 [2];
  
  local_8[0] = (uint)param_10;
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ebd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),-3,local_8,(int *)0x1,param_13,param_14,
                       param_15,param_16);
  return (int)(char)uVar2;
}
