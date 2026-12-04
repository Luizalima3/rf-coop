// ===== 80096c94 FUN_80096c94 =====

int FUN_80096c94(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_r7;
  int in_r8;
  int in_r9;
  undefined *in_r10;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ebd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),param_9,(uint *)0x0,(int *)0x1,in_r7,in_r8,
                       in_r9,in_r10);
  uVar2 = countLeadingZeros(uVar2);
  return (int)(char)(uVar2 >> 5);
}
