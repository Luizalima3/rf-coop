// ===== 8016cae4 FUN_8016cae4 =====

/* WARNING: Removing unreachable block (ram,0x8016cc80) */
/* WARNING: Removing unreachable block (ram,0x8016cc78) */
/* WARNING: Removing unreachable block (ram,0x8016cafc) */
/* WARNING: Removing unreachable block (ram,0x8016caf4) */

void FUN_8016cae4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  
  FUN_800b2ea8((int)param_2);
  if (((param_2[0x3a2] & 0x40U) != 0) || (bVar3 = FUN_800b2ea8((int)param_2), bVar3)) {
    iVar2 = DAT_804890d0;
    iVar1 = DAT_804890cc;
    local_58 = DAT_804890c8;
    local_54 = DAT_804890cc;
    local_50 = DAT_804890d0;
    param_2[0x346] = DAT_804890c8;
    param_2[0x347] = iVar1;
    param_2[0x348] = iVar2;
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(FLOAT_80574cc8 *
                       (float)((double)FLOAT_80574cd0 * dVar4 + (double)FLOAT_80574ccc)),param_2);
    FUN_800b334c((int)param_2);
    local_40 = (float)param_2[0x33d];
    local_3c = param_2[0x33e];
    local_38 = param_2[0x33f];
    local_4c = FLOAT_80574c80;
    local_48 = FLOAT_80574c80;
    local_44 = FLOAT_80574cc4;
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    local_64 = local_4c;
    local_60 = local_48;
    local_5c = local_44;
    dVar5 = FUN_80262704(dVar4);
    dVar5 = (double)(float)dVar5;
    dVar4 = FUN_80262b10(dVar4);
    local_4c = (float)((double)local_64 * dVar5 +
                      (double)(float)((double)local_5c * (double)(float)dVar4));
    local_44 = (float)((double)local_64 * -(double)(float)dVar4 +
                      (double)(float)((double)local_5c * dVar5));
    FUN_80234380(&local_40,&local_4c,&local_40);
    FUN_800b32ec((int)param_2,&local_40);
    local_68 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar4 = FUN_80149944(&local_68);
    param_2[0x354] = (int)(float)dVar4;
  }
  return;
}
