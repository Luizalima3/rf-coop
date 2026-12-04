// ===== 801f0374 FUN_801f0374 =====

/* WARNING: Removing unreachable block (ram,0x801f0410) */
/* WARNING: Removing unreachable block (ram,0x801f0404) */

bool FUN_801f0374(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  
  uVar2 = FUN_8006edf0(param_10,0,param_9);
  puVar3 = (undefined4 *)(**(code **)(*param_9 + 0x28))(param_9);
  local_34 = *puVar3;
  local_2c = puVar3[2];
  local_30 = (float)puVar3[1] + FLOAT_8057658c;
  local_28 = local_34;
  local_24 = local_30;
  local_20 = local_2c;
  FUN_800d7d2c((double)FLOAT_80576584,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uVar2 & 0xffff) / 100,&local_34,0);
  iVar1 = param_9[0x4a] - (uVar2 & 0xffff);
  if (0 < iVar1) {
    param_9[0x4a] = iVar1;
  }
  else {
    param_9[0x4a] = 0;
  }
  return 0 >= iVar1;
}
