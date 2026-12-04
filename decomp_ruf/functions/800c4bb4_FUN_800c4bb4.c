// ===== 800c4bb4 FUN_800c4bb4 =====

/* WARNING: Removing unreachable block (ram,0x800c4d18) */
/* WARNING: Removing unreachable block (ram,0x800c4d10) */
/* WARNING: Removing unreachable block (ram,0x800c4bcc) */
/* WARNING: Removing unreachable block (ram,0x800c4bc4) */

undefined4 FUN_800c4bb4(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined2 local_48;
  char local_46;
  char local_45;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  local_38 = DAT_804890d4;
  local_30 = DAT_804890dc;
  local_34 = FLOAT_80572eac;
  FUN_802343c8((double)FLOAT_80572f10,&local_38,&local_38);
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_44 = local_38;
  local_40 = local_34;
  local_3c = local_30;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_38 = (float)((double)local_44 * dVar5 +
                    (double)(float)((double)local_3c * (double)(float)dVar4));
  local_30 = (float)((double)local_44 * -(double)(float)dVar4 +
                    (double)(float)((double)local_3c * dVar5));
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_80234380(&local_38,pfVar2,&local_38);
  bVar1 = false;
  local_48 = 0;
  local_46 = '\0';
  local_45 = '\0';
  iVar3 = FUN_8008b9e0((double)local_38,(double)local_30,
                       (int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),&local_48,param_1[0x2f]);
  if (iVar3 != 0) {
    if ((local_46 == '\b') && (local_45 != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}
