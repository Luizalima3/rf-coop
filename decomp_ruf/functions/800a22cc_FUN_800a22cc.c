// ===== 800a22cc FUN_800a22cc =====

/* WARNING: Removing unreachable block (ram,0x800a2428) */
/* WARNING: Removing unreachable block (ram,0x800a22dc) */

void FUN_800a22cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  *puVar1 = (int)uVar7;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  piVar2 = (int *)FUN_800545e4();
  iVar4 = param_4 * 0xe4 + 0x10;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,iVar4);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
  }
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,FUN_8007d670,FUN_80066970,0xe4,param_4);
  }
  puVar1[1] = piVar3;
  dVar6 = (double)FLOAT_80572ad0;
  iVar4 = 0;
  for (iVar5 = 0; iVar5 < (int)puVar1[3]; iVar5 = iVar5 + 1) {
    local_30 = (float)dVar6;
    local_34 = (float)dVar6;
    local_38 = (float)dVar6;
    (**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1,&local_38,*param_3,param_3 + 1);
    FUN_8006e674((double)(float)param_3[4],(double)FLOAT_80572ad0,puVar1[1] + iVar4,0,&local_38,
                 (int *)*puVar1,6,5);
    param_3 = param_3 + 5;
    iVar4 = iVar4 + 0xe4;
  }
  puVar1[4] = 0;
  FUN_80255a58();
  return;
}
