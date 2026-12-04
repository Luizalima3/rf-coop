// ===== 80178018 FUN_80178018 =====

/* WARNING: Removing unreachable block (ram,0x80178140) */
/* WARNING: Removing unreachable block (ram,0x80178138) */
/* WARNING: Removing unreachable block (ram,0x80178030) */
/* WARNING: Removing unreachable block (ram,0x80178028) */

uint FUN_80178018(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  bool bVar3;
  uint uVar2;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if (*(int *)(param_3 + 0x19c) < *(int *)(param_3 + 0x170)) {
    return 0;
  }
  iVar1 = *(int *)(param_3 + 0xf0);
  if (iVar1 == 2) {
    local_48 = *(float *)(param_3 + 0x100);
    local_44 = *(undefined4 *)(param_3 + 0x104);
    local_40 = *(undefined4 *)(param_3 + 0x108);
    FUN_80234380(&local_48,(float *)(param_3 + 0xf4),&local_48);
    uVar2 = FUN_800968c0(param_1,param_2,param_4,(float *)(param_3 + 0x100),&local_48,param_5);
    return uVar2;
  }
  if (iVar1 < 2) {
    if (-1 < iVar1) {
LAB_80178088:
      if (ABS((float)(param_2 - param_1)) < FLOAT_80574fac) {
        bVar3 = FUN_80078ba4(param_1,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                             (float *)(param_3 + 0x14),(float *)(param_3 + 8));
        return (uint)bVar3;
      }
      bVar3 = FUN_80078964(param_1,param_2,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                           (float *)(param_3 + 0x14),(float *)(param_3 + 8));
      return (uint)bVar3;
    }
  }
  else if (iVar1 < 5) goto LAB_80178088;
  return 0;
}
