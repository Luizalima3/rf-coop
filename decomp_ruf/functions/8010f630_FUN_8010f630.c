// ===== 8010f630 FUN_8010f630 =====

undefined4 FUN_8010f630(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x18a) {
    uVar1 = FUN_8010f324(param_1,*param_3,param_3[1]);
    FUN_800a796c(uVar1,0);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
