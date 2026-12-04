// ===== 8017fc78 FUN_8017fc78 =====

/* WARNING: Removing unreachable block (ram,0x8017fd30) */
/* WARNING: Removing unreachable block (ram,0x8017fc88) */

void FUN_8017fc78(double param_1,int param_2,float *param_3)

{
  uint uVar1;
  
  FUN_8017fde4(*(int *)(param_2 + 0x80),1);
  *(undefined4 *)(param_2 + 0x80) = 6;
  FUN_8017fdc8(6,1);
  FUN_8017dd7c((undefined4 *)(param_2 + 0xb4),param_3,(float *)(param_2 + 0x90));
  *(float *)(param_2 + 0xa8) = (float)((double)FLOAT_80575058 / param_1);
  uVar1 = FUN_80040b64();
  *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) & 0xefffffff;
  *(float *)(param_2 + 0x88) =
       -(*(float *)(param_2 + 0xa8) *
        (float)((double)CONCAT44(0x43300000,(uVar1 % 0xb) * 2) - DOUBLE_805750b0));
  return;
}
