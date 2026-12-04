// ===== 801dfaf0 FUN_801dfaf0 =====

/* WARNING: Removing unreachable block (ram,0x801dfc58) */
/* WARNING: Removing unreachable block (ram,0x801dfc50) */
/* WARNING: Removing unreachable block (ram,0x801dfc48) */
/* WARNING: Removing unreachable block (ram,0x801dfc40) */
/* WARNING: Removing unreachable block (ram,0x801dfb18) */
/* WARNING: Removing unreachable block (ram,0x801dfb10) */
/* WARNING: Removing unreachable block (ram,0x801dfb08) */
/* WARNING: Removing unreachable block (ram,0x801dfb00) */

void FUN_801dfaf0(int *param_1)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_5c;
  int local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  if (param_1[0x356] != 0) {
    dVar5 = (double)FLOAT_80576204;
    dVar4 = (double)FLOAT_80576220;
    dVar3 = (double)FLOAT_8057628c;
    dVar2 = (double)FUN_801dff78(param_1);
    FUN_801dfec0(&local_54,param_1);
    if (dVar4 <= dVar2) {
      if (dVar2 < dVar3) {
        return;
      }
    }
    else {
      FUN_802343c8((double)FLOAT_80576208,&local_54,&local_54);
    }
    local_60 = (float)param_1[0x352];
    local_5c = param_1[0x353];
    local_58 = param_1[0x354];
    local_78 = local_54;
    local_74 = local_50;
    local_70 = local_4c;
    FUN_802343c8(dVar5,&local_78,&local_78);
    FUN_80234380(&local_60,&local_78,&local_60);
    FUN_802343c8((double)FLOAT_80576290,&local_60,&local_60);
    param_1[0x352] = (int)local_60;
    param_1[0x353] = local_5c;
    param_1[0x354] = local_58;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_6c = *pfVar1;
    local_68 = pfVar1[1];
    local_64 = pfVar1[2];
    FUN_80234380(&local_6c,&local_60,&local_6c);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_6c);
  }
  return;
}
