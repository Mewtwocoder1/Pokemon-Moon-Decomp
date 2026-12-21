#include "battle_presentation_dispatch_armcc.cpp"

static __forceinline void copy_presentation_matrix4(Matrix4 &out,const Matrix4 &in)
{
    const volatile Matrix4 &source=in;
    volatile Matrix4 &destination=out;
    destination.words[0]=source.words[0];
    destination.words[1]=source.words[1];
    destination.words[2]=source.words[2];
    destination.words[3]=source.words[3];
    destination.words[4]=source.words[4];
    destination.words[5]=source.words[5];
    destination.words[6]=source.words[6];
    destination.words[7]=source.words[7];
    destination.words[8]=source.words[8];
    destination.words[9]=source.words[9];
    destination.words[10]=source.words[10];
    destination.words[11]=source.words[11];
    destination.words[12]=source.words[12];
    destination.words[13]=source.words[13];
    destination.words[14]=source.words[14];
    destination.words[15]=source.words[15];
}

static __forceinline void copy_presentation_matrix3(Matrix3 &out,const Matrix3 &in)
{
    const volatile Matrix3 &source=in;
    volatile Matrix3 &destination=out;
    destination.words[0]=source.words[0];
    destination.words[1]=source.words[1];
    destination.words[2]=source.words[2];
    destination.words[3]=source.words[3];
    destination.words[4]=source.words[4];
    destination.words[5]=source.words[5];
    destination.words[6]=source.words[6];
    destination.words[7]=source.words[7];
    destination.words[8]=source.words[8];
    destination.words[9]=source.words[9];
    destination.words[10]=source.words[10];
    destination.words[11]=source.words[11];
}

// CRO file offset 0x4de1c. Preserve the original view and projection stack arrays and ordered matrix field copies.
extern "C" void battle_presentation_camera_matrices_reverse_storage(void *state,void *camera,void *config)
{
    Matrix3 view[2];Matrix4 projection[2];
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    copy_presentation_matrix4(field<Matrix4>(state,140),projection[0]);
    copy_presentation_matrix3(field<Matrix3>(state,204),view[0]);
    copy_presentation_matrix4(field<Matrix4>(state,364),projection[0]);
    copy_presentation_matrix3(field<Matrix3>(state,428),view[0]);
}

// CRO file offset 0x4de1c. Preserve the original view and projection stack arrays and ordered matrix field copies.
extern "C" void battle_presentation_camera_matrices_matrix_record(void *state,void *camera,void *config)
{
    struct CameraMatrixScratch { Matrix3 view[2]; Matrix4 projection[2]; } scratch;
    Matrix3 (&view)[2]=scratch.view; Matrix4 (&projection)[2]=scratch.projection;
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    copy_presentation_matrix4(field<Matrix4>(state,140),projection[0]);
    copy_presentation_matrix3(field<Matrix3>(state,204),view[0]);
    copy_presentation_matrix4(field<Matrix4>(state,364),projection[0]);
    copy_presentation_matrix3(field<Matrix3>(state,428),view[0]);
}

// CRO file offset 0x4de1c. Preserve the original view and projection stack arrays and ordered matrix field copies.
extern "C" void battle_presentation_camera_matrices_direct_fields(void *state,void *camera,void *config)
{
    struct CameraMatrixScratch { Matrix3 view[2]; Matrix4 projection[2]; } scratch;
    Matrix3 (&view)[2]=scratch.view; Matrix4 (&projection)[2]=scratch.projection;
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    field<volatile unsigned>(state,140) = static_cast<const volatile Matrix4 &>(projection[0]).words[0];
    field<volatile unsigned>(state,144) = static_cast<const volatile Matrix4 &>(projection[0]).words[1];
    field<volatile unsigned>(state,148) = static_cast<const volatile Matrix4 &>(projection[0]).words[2];
    field<volatile unsigned>(state,152) = static_cast<const volatile Matrix4 &>(projection[0]).words[3];
    field<volatile unsigned>(state,156) = static_cast<const volatile Matrix4 &>(projection[0]).words[4];
    field<volatile unsigned>(state,160) = static_cast<const volatile Matrix4 &>(projection[0]).words[5];
    field<volatile unsigned>(state,164) = static_cast<const volatile Matrix4 &>(projection[0]).words[6];
    field<volatile unsigned>(state,168) = static_cast<const volatile Matrix4 &>(projection[0]).words[7];
    field<volatile unsigned>(state,172) = static_cast<const volatile Matrix4 &>(projection[0]).words[8];
    field<volatile unsigned>(state,176) = static_cast<const volatile Matrix4 &>(projection[0]).words[9];
    field<volatile unsigned>(state,180) = static_cast<const volatile Matrix4 &>(projection[0]).words[10];
    field<volatile unsigned>(state,184) = static_cast<const volatile Matrix4 &>(projection[0]).words[11];
    field<volatile unsigned>(state,188) = static_cast<const volatile Matrix4 &>(projection[0]).words[12];
    field<volatile unsigned>(state,192) = static_cast<const volatile Matrix4 &>(projection[0]).words[13];
    field<volatile unsigned>(state,196) = static_cast<const volatile Matrix4 &>(projection[0]).words[14];
    field<volatile unsigned>(state,200) = static_cast<const volatile Matrix4 &>(projection[0]).words[15];
    field<volatile unsigned>(state,204) = static_cast<const volatile Matrix3 &>(view[0]).words[0];
    field<volatile unsigned>(state,208) = static_cast<const volatile Matrix3 &>(view[0]).words[1];
    field<volatile unsigned>(state,212) = static_cast<const volatile Matrix3 &>(view[0]).words[2];
    field<volatile unsigned>(state,216) = static_cast<const volatile Matrix3 &>(view[0]).words[3];
    field<volatile unsigned>(state,220) = static_cast<const volatile Matrix3 &>(view[0]).words[4];
    field<volatile unsigned>(state,224) = static_cast<const volatile Matrix3 &>(view[0]).words[5];
    field<volatile unsigned>(state,228) = static_cast<const volatile Matrix3 &>(view[0]).words[6];
    field<volatile unsigned>(state,232) = static_cast<const volatile Matrix3 &>(view[0]).words[7];
    field<volatile unsigned>(state,236) = static_cast<const volatile Matrix3 &>(view[0]).words[8];
    field<volatile unsigned>(state,240) = static_cast<const volatile Matrix3 &>(view[0]).words[9];
    field<volatile unsigned>(state,244) = static_cast<const volatile Matrix3 &>(view[0]).words[10];
    field<volatile unsigned>(state,248) = static_cast<const volatile Matrix3 &>(view[0]).words[11];
    field<volatile unsigned>(state,364) = static_cast<const volatile Matrix4 &>(projection[0]).words[0];
    field<volatile unsigned>(state,368) = static_cast<const volatile Matrix4 &>(projection[0]).words[1];
    field<volatile unsigned>(state,372) = static_cast<const volatile Matrix4 &>(projection[0]).words[2];
    field<volatile unsigned>(state,376) = static_cast<const volatile Matrix4 &>(projection[0]).words[3];
    field<volatile unsigned>(state,380) = static_cast<const volatile Matrix4 &>(projection[0]).words[4];
    field<volatile unsigned>(state,384) = static_cast<const volatile Matrix4 &>(projection[0]).words[5];
    field<volatile unsigned>(state,388) = static_cast<const volatile Matrix4 &>(projection[0]).words[6];
    field<volatile unsigned>(state,392) = static_cast<const volatile Matrix4 &>(projection[0]).words[7];
    field<volatile unsigned>(state,396) = static_cast<const volatile Matrix4 &>(projection[0]).words[8];
    field<volatile unsigned>(state,400) = static_cast<const volatile Matrix4 &>(projection[0]).words[9];
    field<volatile unsigned>(state,404) = static_cast<const volatile Matrix4 &>(projection[0]).words[10];
    field<volatile unsigned>(state,408) = static_cast<const volatile Matrix4 &>(projection[0]).words[11];
    field<volatile unsigned>(state,412) = static_cast<const volatile Matrix4 &>(projection[0]).words[12];
    field<volatile unsigned>(state,416) = static_cast<const volatile Matrix4 &>(projection[0]).words[13];
    field<volatile unsigned>(state,420) = static_cast<const volatile Matrix4 &>(projection[0]).words[14];
    field<volatile unsigned>(state,424) = static_cast<const volatile Matrix4 &>(projection[0]).words[15];
    field<volatile unsigned>(state,428) = static_cast<const volatile Matrix3 &>(view[0]).words[0];
    field<volatile unsigned>(state,432) = static_cast<const volatile Matrix3 &>(view[0]).words[1];
    field<volatile unsigned>(state,436) = static_cast<const volatile Matrix3 &>(view[0]).words[2];
    field<volatile unsigned>(state,440) = static_cast<const volatile Matrix3 &>(view[0]).words[3];
    field<volatile unsigned>(state,444) = static_cast<const volatile Matrix3 &>(view[0]).words[4];
    field<volatile unsigned>(state,448) = static_cast<const volatile Matrix3 &>(view[0]).words[5];
    field<volatile unsigned>(state,452) = static_cast<const volatile Matrix3 &>(view[0]).words[6];
    field<volatile unsigned>(state,456) = static_cast<const volatile Matrix3 &>(view[0]).words[7];
    field<volatile unsigned>(state,460) = static_cast<const volatile Matrix3 &>(view[0]).words[8];
    field<volatile unsigned>(state,464) = static_cast<const volatile Matrix3 &>(view[0]).words[9];
    field<volatile unsigned>(state,468) = static_cast<const volatile Matrix3 &>(view[0]).words[10];
    field<volatile unsigned>(state,472) = static_cast<const volatile Matrix3 &>(view[0]).words[11];
}
