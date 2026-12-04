// ===== 8005530c FUN_8005530c =====

/* WARNING: Removing unreachable block (ram,0x80055598) */
/* WARNING: Removing unreachable block (ram,0x80055590) */
/* WARNING: Removing unreachable block (ram,0x80055324) */
/* WARNING: Removing unreachable block (ram,0x8005531c) */

void FUN_8005530c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  char cVar8;
  undefined8 uVar9;
  double dVar10;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined2 local_8c;
  undefined2 local_8a;
  float local_88;
  float local_84;
  float local_80;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  float local_68;
  
  uVar3 = (&DAT_803365a8)[param_2 * 4];
  uVar1 = *(undefined4 *)(&DAT_803365ac + param_2 * 0x10);
  uVar2 = (&DAT_803365b0)[param_2 * 4];
  *(int *)(param_1 + 0x194) = param_2;
  *(int *)(param_1 + 0x198) = param_2;
  *(undefined4 *)(param_1 + 0x1d4) = uVar1;
  *(undefined4 *)(param_1 + 0x1d0) = uVar3;
  *(undefined4 *)(param_1 + 0x1d8) = uVar2;
  piVar4 = DAT_804863d8;
  *(int **)(param_1 + 0x1b4) = DAT_804863d8;
  iVar6 = (**(code **)(*piVar4 + 0x28))();
  dVar10 = (double)*(float *)(iVar6 + 8);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  uVar9 = FUN_80089fc8((double)*pfVar7,dVar10,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,1);
  iVar6 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  dVar10 = (double)*(float *)(iVar6 + 8);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0x20))((double)*pfVar7,uVar9,dVar10);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  local_170 = *pfVar7;
  local_168 = pfVar7[2];
  local_16c = pfVar7[1] + *(float *)(param_1 + 0x1d0);
  local_188 = DAT_804890d4;
  local_184 = DAT_804890d8;
  local_180 = DAT_804890dc;
  local_160 = local_170;
  local_15c = local_16c;
  local_158 = local_168;
  FUN_802343c8((double)*(float *)(param_1 + 0x1d8),&local_188,&local_188);
  local_17c = local_170;
  local_178 = local_16c;
  local_174 = local_168;
  FUN_802343a4(&local_17c,&local_188,&local_17c);
  local_178 = local_16c + *(float *)(param_1 + 0x1d4);
  local_154 = local_17c;
  local_14c = local_174;
  local_148 = FLOAT_80572344;
  local_144 = FLOAT_80572358;
  local_140 = FLOAT_80572344;
  local_8c = 0x2000;
  local_8a = 0;
  local_84 = FLOAT_8057235c;
  local_80 = FLOAT_80572360;
  local_6c = 0;
  local_74 = 0;
  local_72 = 0;
  local_70 = 0x280;
  local_6e = 0x1e0;
  local_68 = FLOAT_80572364;
  local_150 = local_178;
  cVar8 = FUN_8003ced8();
  fVar5 = FLOAT_80572344;
  if (cVar8 == '\x01') {
    local_88 = FLOAT_80572368;
  }
  else {
    local_88 = FLOAT_8057236c;
  }
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x224) = 1;
  *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x1d0);
  *(float *)(param_1 + 0x234) = fVar5;
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x1d4);
  FUN_800547e8();
  return;
}
