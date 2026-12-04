// ===== 8004cf88 FUN_8004cf88 =====

void FUN_8004cf88(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)*(float *)(param_1 + 0xfc);
  dVar2 = (double)(float)(dVar1 * (double)*(float *)(param_1 + 0xdc));
  FUN_802342e8(dVar1,-dVar1,-dVar2,dVar2,(double)*(float *)(param_1 + 0xe0),
               (double)*(float *)(param_1 + 0xe4),(float *)(param_1 + 0x58));
  return;
}
