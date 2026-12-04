// ===== 8005bf90 FUN_8005bf90 =====

/* WARNING: Removing unreachable block (ram,0x8005c0c0) */
/* WARNING: Removing unreachable block (ram,0x8005bfa0) */

void FUN_8005bf90(double param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  double dVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar3 = FUN_80054084(param_3);
  puVar4 = FUN_80054084(param_4);
  FUN_8005be64(param_1,param_2,(undefined1 *)param_2,(byte *)(puVar3 + 0x12),(byte *)(puVar4 + 0x12)
              );
  FUN_8005be64(param_1,param_2,(undefined1 *)(param_2 + 4),(byte *)(puVar3 + 0x13),
               (byte *)(puVar4 + 0x13));
  FUN_8005be64(param_1,param_2,(undefined1 *)(param_2 + 8),(byte *)(puVar3 + 0x14),
               (byte *)(puVar4 + 0x14));
  fVar1 = FLOAT_80572418;
  dVar2 = DOUBLE_805723c8;
  *(float *)(param_2 + 0xc) =
       (float)(param_1 * (double)(float)((double)(float)puVar4[0x11] - (double)(float)puVar3[0x11])
              + (double)(float)puVar3[0x11]);
  uVar5 = (uint)*(byte *)(puVar3 + 0x15);
  if (fVar1 <= (float)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                   (uint)*(byte *)(puVar4 + 0x15)) -
                                                 dVar2) -
                                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2)) +
                      (double)(float)((double)CONCAT44(0x43300000,uVar5) - dVar2))) {
    fVar1 = (float)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                (uint)*(byte *)(puVar4 + 0x15)) -
                                              dVar2) -
                                      (float)((double)CONCAT44(0x43300000,uVar5) - dVar2)) +
                   (double)(float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  }
  *(char *)(param_2 + 0x10) = (char)(int)fVar1;
  return;
}
