// ===== 800960b0 FUN_800960b0 =====

/* WARNING: Removing unreachable block (ram,0x80096248) */
/* WARNING: Removing unreachable block (ram,0x80096240) */
/* WARNING: Removing unreachable block (ram,0x800960c8) */
/* WARNING: Removing unreachable block (ram,0x800960c0) */

undefined4 FUN_800960b0(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  
  dVar5 = (double)FLOAT_80572a38;
  uVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_2 + 0x28))(param_2);
        dVar4 = (double)(*(float *)(param_1 + 0x18) - *(float *)(iVar1 + 8));
        pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
        local_48 = *(float *)(param_1 + 0x14) - *pfVar2;
        local_44 = (float)dVar5;
        local_40 = (float)dVar4;
        dVar4 = FUN_80234428(&local_48);
        if (dVar4 <= (double)(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c))) {
          return 1;
        }
      }
      else if ((((iVar1 == 1) &&
                (pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2),
                *(float *)(param_1 + 0x14) <= *pfVar2)) &&
               (pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2),
               *pfVar2 <= *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x20))) &&
              ((iVar1 = (**(code **)(*param_2 + 0x28))(param_2),
               *(float *)(param_1 + 0x18) <= *(float *)(iVar1 + 8) &&
               (iVar1 = (**(code **)(*param_2 + 0x28))(param_2),
               *(float *)(iVar1 + 8) <= *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x1c)))))
      {
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 0x14;
    if (2 < uVar3) {
      return 0;
    }
  } while( true );
}
