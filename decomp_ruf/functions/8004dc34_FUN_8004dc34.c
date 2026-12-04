// ===== 8004dc34 FUN_8004dc34 =====

/* WARNING: Removing unreachable block (ram,0x8004dd50) */
/* WARNING: Removing unreachable block (ram,0x8004dc44) */

void FUN_8004dc34(undefined8 param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  float afStack_50 [14];
  
  iVar2 = *(int *)(param_3 + 0x60);
  local_6c = DAT_80335d08;
  local_68 = DAT_80335d0c;
  local_64 = DAT_80335d10;
  local_78 = DAT_80335d14;
  local_74 = DAT_80335d18;
  local_70 = DAT_80335d1c;
  (**(code **)(iVar2 + 0x14))(&fStack_60,iVar2);
  (**(code **)(iVar2 + 0x2c))(param_1,auStack_5c,iVar2 + 0x18);
  (**(code **)(iVar2 + 0x44))(param_1,auStack_58,iVar2 + 0x30);
  (**(code **)(iVar2 + 0x5c))(param_1,auStack_54,iVar2 + 0x48);
  FUN_80233d84(afStack_50,&fStack_60);
  FUN_80042474(&local_6c,afStack_50,&local_6c);
  FUN_80042474((float *)(param_2 + 0x1c),afStack_50,&local_78);
  fVar1 = FLOAT_80572214;
  *(float *)(param_2 + 0x10) = FLOAT_80572214 * local_6c + *(float *)(param_2 + 4);
  *(float *)(param_2 + 0x14) = fVar1 * local_68 + *(float *)(param_2 + 8);
  *(float *)(param_2 + 0x18) = fVar1 * local_64 + *(float *)(param_2 + 0xc);
  return;
}
