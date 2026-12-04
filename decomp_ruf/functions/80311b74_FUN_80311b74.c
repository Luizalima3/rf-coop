// ===== 80311b74 FUN_80311b74 =====

/* WARNING: Removing unreachable block (ram,0x80311be0) */
/* WARNING: Removing unreachable block (ram,0x80311bd8) */
/* WARNING: Removing unreachable block (ram,0x80311b8c) */
/* WARNING: Removing unreachable block (ram,0x80311b84) */

void FUN_80311b74(double param_1,double param_2,int param_3,undefined4 *param_4,float *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  *(undefined4 *)(param_3 + 0xc020) = *param_4;
  *(undefined4 *)(param_3 + 0xc024) = uVar1;
  *(undefined4 *)(param_3 + 0xc028) = uVar2;
  FUN_8023376c(param_5,(float *)(param_3 + 0xc02c));
  *(float *)(param_3 + 0xc060) = (float)param_1;
  *(float *)(param_3 + 0xc05c) = (float)param_2;
  return;
}
